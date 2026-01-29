#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "Enter a number: ";
    long long n;
    if (!(cin >> n)) return 0;

    if (n == 0) {
        cout << 0 << '\n';
        return 0;
    }

    bool negative = n < 0;
    unsigned long long x = negative ? -static_cast<unsigned long long>(n) : static_cast<unsigned long long>(n);

    vector<int> digits;
    while (x > 0) {
        digits.push_back(x % 10);
        x /= 10;
    }

    if (negative) cout << "-";
    for (size_t i = 0; i < digits.size(); ++i) {
        if (i) cout << ' ';
        cout << digits[i];
    }
    cout << '\n';
    return 0;
}
