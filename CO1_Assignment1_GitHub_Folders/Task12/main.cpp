#include <array>
#include <iostream>
using namespace std;
enum class Vehicle { Bike, Car, Bus, Electric };
struct RateTable {
    array<long long, 4> rates{1500, 3000, 6000, 2000};
    long long rate(Vehicle v) const { return rates.at(static_cast<size_t>(v)); }
};
class Wallet {
    long long balancePaise;
public:
    explicit Wallet(long long b) : balancePaise(b) {}
    bool deduct(long long fee) {
        if (fee < 0 || balancePaise - fee < 10000) return false;
        balancePaise -= fee;
        return true;
    }
    long long balance() const { return balancePaise; }
};
class Permit {
    string lot;
    bool active;
public:
    Permit(string selectedLot, bool isActive) : lot(std::move(selectedLot)), active(isActive) {}
    bool covers(const string& requestedLot) const { return active && lot == requestedLot; }
};
long long calculateFee(const RateTable& rates, Vehicle v, int hours,
                       bool peak, bool weekend) {
    long long base = rates.rate(v) * hours;
    if (weekend) return base - base * 15 / 100; // weekend discount takes precedence
    if (peak) return base + base * 25 / 100;
    return base;
}
int main() {
    RateTable rates;
    Wallet wallet(30000);
    Permit permit("CentralLot", true);
    const string lot = "CentralLot";
    if (permit.covers(lot)) {
        cout << "Monthly permit valid: no session fee\n";
    } else {
        const long long fee = calculateFee(rates, Vehicle::Electric, 2, true, false);
        cout << "EV peak fee (paise): " << fee << '\n';
        cout << (wallet.deduct(fee) ? "Payment accepted" : "Payment denied") << '\n';
    }
    cout << "Weekend EV fee for 2 hours (paise): "
         << calculateFee(rates, Vehicle::Electric, 2, false, true) << '\n';
}
