#include <iomanip>
#include <iostream>
enum class Vehicle { Bike, Car, Bus };
constexpr long long RATE_PAISE[] = {1500, 3000, 6000};
constexpr int PEAK_SURCHARGE_PERCENT = 25;
constexpr long long MIN_BALANCE_PAISE = 10000;

long long fee(Vehicle v, int hours, bool peak) {
    long long rate = 0;
    switch (v) {
        case Vehicle::Bike: rate = RATE_PAISE[0]; break;
        case Vehicle::Car:  rate = RATE_PAISE[1]; break;
        case Vehicle::Bus:  rate = RATE_PAISE[2]; break;
        default: return 0;
    }
    long long total = rate * hours;
    if (peak) total += total * PEAK_SURCHARGE_PERCENT / 100;
    return total;
}
bool canExit(long long balance, long long f) {
    return f >= 0 && balance - f >= MIN_BALANCE_PAISE;
}
void printRs(long long p) {
    std::cout << "Rs " << p / 100 << '.' << std::setw(2)
              << std::setfill('0') << p % 100 << std::setfill(' ');
}
int main() {
    long long balance = 30000;
    struct Session { Vehicle type; int hours; bool peak; };
    Session day[] = {{Vehicle::Bike, 2, false}, {Vehicle::Car, 3, true},
                     {Vehicle::Bus, 2, false}};
    for (const Session& s : day) {
        long long f = fee(s.type, s.hours, s.peak);
        if (canExit(balance, f)) {
            balance -= f;
            std::cout << "Fee "; printRs(f);
        } else {
            std::cout << "Denied (low balance)";
        }
        std::cout << " balance "; printRs(balance);
        std::cout << '\n';
    }
}
