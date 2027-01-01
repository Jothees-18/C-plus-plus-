#include <iostream>
using namespace std;
constexpr long long MIN_REMAINING = 10000;

class Wallet {
    long long balancePaise;
public:
    explicit Wallet(long long initial) : balancePaise(initial) {}
    long long balance() const { return balancePaise; }
    bool canPay(long long fee) const {
        return fee >= 0 && balancePaise - fee >= MIN_REMAINING;
    }
    bool deduct(long long fee) {
        if (!canPay(fee)) return false;
        balancePaise -= fee;
        return true;
    }
};

int main() {
    Wallet w(30000);
    const long long fee = 3000;
    if (w.deduct(fee)) cout << "Payment accepted\n";
    else cout << "Payment denied\n";
    cout << "Balance (paise): " << w.balance() << '\n';
}
