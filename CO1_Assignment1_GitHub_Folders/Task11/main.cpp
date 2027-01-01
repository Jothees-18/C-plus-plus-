#include <array>
#include <iostream>
using namespace std;
enum class Vehicle { Bike, Car, Bus };
struct RateTable {
    array<long long, 3> ratePaise{1500, 3000, 6000};
    int surchargePercent = 25;
    long long minimumBalancePaise = 10000;
    long long rate(Vehicle v) const {
        return ratePaise.at(static_cast<size_t>(v));
    }
};
class Wallet {
    long long balancePaise;
public:
    explicit Wallet(long long b) : balancePaise(b) {}
    bool deduct(long long fee, const RateTable& rules) {
        if (fee < 0 || balancePaise - fee < rules.minimumBalancePaise) return false;
        balancePaise -= fee;
        return true;
    }
    long long balance() const { return balancePaise; }
};
int main() {
    RateTable rules;
    Wallet wallet(30000);
    const long long fee = rules.rate(Vehicle::Car) * 2;
    cout << (wallet.deduct(fee, rules) ? "Accepted" : "Denied") << '\n';
    cout << "Remaining paise: " << wallet.balance() << '\n';
}
