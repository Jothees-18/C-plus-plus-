#include <iomanip>
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int minutes;
    cout << "Enter parking minutes: ";
    if (!(cin >> minutes)) {
        cout << "Invalid input. Please enter a whole number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return 1;
    }
    if (minutes <= 0) {
        cout << "Minutes must be positive.\n";
        return 1;
    }
    const int hours = (minutes + 59) / 60;
    const long long feePaise = 1500LL * hours;
    cout << "Billable hours: " << hours << '\n';
    cout << fixed << setprecision(2);
    cout << "Parking fee: Rs " << feePaise / 100.0 << '\n';
}
