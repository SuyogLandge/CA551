#include <iostream>
#include <vector>
using namespace std;

int main()
{
    cout << "Enter a number: ";
    int n;
    if (!(cin >> n)) return 0;

    if (n < 2) {
        cout << "No primes in the range 1 to " << n << "\n";
        return 0;
    }

    vector<bool> isPrime(n + 1, true);
    isPrime[0] = isPrime[1] = false;
    for (int p = 2; p * p <= n; ++p) {
        if (isPrime[p]) {
            for (int k = p * p; k <= n; k += p) {
                isPrime[k] = false;
            }
        }
    }

    cout << "Primes between 1 and " << n << ":\n";
    for (int i = 2; i <= n; ++i) {
        if (isPrime[i]) cout << i << ' ';
    }
    cout << '\n';
    return 0;
}