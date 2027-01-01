#include <iostream>
#include <climits>
using namespace std;
int main() {
    cout << "sizeof(int) = " << sizeof(int) << '\n';
    cout << "sizeof(long long) = " << sizeof(long long) << '\n';
    cout << "sizeof(double) = " << sizeof(double) << '\n';
    cout << "sizeof(bool) = " << sizeof(bool) << '\n';
    cout << "INT_MIN = " << INT_MIN << ", INT_MAX = " << INT_MAX << '\n';
    cout << "LLONG_MAX = " << LLONG_MAX << '\n';

    const long long sessions = 1500000;
    const long long maxBusFeePaise = 6000;
    cout << "Maximum one-hour bus total (paise) = "
         << sessions * maxBusFeePaise << '\n';

    double rupeesTotal = 0.0;
    long long paiseTotal = 0;
    for (int i = 0; i < 1500000; ++i) {
        rupeesTotal += 0.1; // demonstration only
        paiseTotal += 10;
    }
    cout.precision(15);
    cout << "Repeated double addition = " << rupeesTotal << " rupees\n";
    cout << "Integer paise total = " << paiseTotal << " paise\n";
}
