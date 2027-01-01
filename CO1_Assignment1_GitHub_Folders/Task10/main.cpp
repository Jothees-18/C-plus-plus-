#include <iomanip>
#include <iostream>
using namespace std;
int main() {
    const long long sizes[] = {2000, 100000, 1500000};
    for (long long n : sizes) {
        long long paise = 0;
        double rupees = 0.0;
        for (long long i = 0; i < n; ++i) {
            paise += 10;       // Rs.0.10 exactly in paise
            rupees += 0.10;    // binary floating-point approximation
        }
        cout << "Sessions: " << n << '\n';
        cout << "Integer total: Rs " << paise / 100.0 << '\n';
        cout << setprecision(15) << "Double total: Rs " << rupees << '\n';
        cout << "Difference (Rs): " << rupees - paise / 100.0 << "\n\n";
    }
}
