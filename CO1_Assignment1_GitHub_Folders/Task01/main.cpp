#include <iostream>
using namespace std;

long long walletBalance = 30000; // paise
constexpr int BIKE_RATE = 1500, CAR_RATE = 3000, BUS_RATE = 6000;

long long calculateFee(int rate, int hours) {
    return static_cast<long long>(rate) * hours;
}
bool canExit(long long fee) {
    return walletBalance - fee >= 10000;
}
int main() {
    const long long fee = calculateFee(BIKE_RATE, 2);
    if (canExit(fee)) {
        walletBalance -= fee;
        cout << "Parking allowed\n";
    } else {
        cout << "Parking denied\n";
    }
}
