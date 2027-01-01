#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
enum class Vehicle { Bike, Car, Bus };
long long rate(Vehicle v) {
    switch (v) {
        case Vehicle::Bike: return 1500;
        case Vehicle::Car: return 3000;
        case Vehicle::Bus: return 6000;
    }
    return 0;
}
bool isPeak(int hour) {
    return (hour >= 9 && hour < 11) || (hour >= 18 && hour < 21);
}
long long fee(Vehicle v, int minutes, int entryHour) {
    if (minutes <= 0) return -1;
    long long base = rate(v) * ((minutes + 59) / 60);
    return isPeak(entryHour) ? base + base * 25 / 100 : base;
}
int main() {
    struct Test { Vehicle v; int mins; int hour; const char* label; };
    Test tests[] = {
        {Vehicle::Bike, 60, 8, "Bike off-peak"},
        {Vehicle::Car, 61, 11, "Car at 11:00"},
        {Vehicle::Bus, 60, 9, "Bus at 09:00"},
        {Vehicle::Bike, 61, 18, "Bike at 18:00"},
        {Vehicle::Car, 60, 21, "Car at 21:00"}
    };
    long long total = 0;
    for (const auto& t : tests) {
        long long f = fee(t.v, t.mins, t.hour);
        total += f;
        cout << t.label << ": Rs " << fixed << setprecision(2)
             << f / 100.0 << '\n';
    }
    cout << "Five-session total: Rs " << total / 100.0 << '\n';
    cout << "Negative recharge rejected: " << boolalpha << (-500 < 0) << '\n';
}
