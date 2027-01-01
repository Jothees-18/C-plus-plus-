#include <iostream>
#include <array>
using namespace std;

enum class Vehicle { Bike, Car, Bus };
constexpr array<long long, 3> RATE_PAISE{1500, 3000, 6000};
constexpr int PEAK_SURCHARGE_PERCENT = 25;
constexpr long long MIN_BALANCE_PAISE = 10000;

int main() {
    cout << "Bike rate (paise/hour): " << RATE_PAISE[0] << '\n';
    cout << "Car rate (paise/hour): " << RATE_PAISE[1] << '\n';
    cout << "Bus rate (paise/hour): " << RATE_PAISE[2] << '\n';
    cout << "Peak surcharge: " << PEAK_SURCHARGE_PERCENT << "%\n";
    cout << "Minimum remaining balance (paise): " << MIN_BALANCE_PAISE << '\n';
}
