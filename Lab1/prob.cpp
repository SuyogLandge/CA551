#include <iostream>
#include <cstdlib>
using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 4) {
        cout << "Please provide exactly three numbers." << endl;
        return 1;
    }

    int a = atoi(argv[1]);
    int b = atoi(argv[2]);
    int c = atoi(argv[3]);

    // Check triangle inequality
    if (a + b > c && a + c > b && b + c > a) {
        cout << "YES" << endl;

        if (a == b && b == c) {
            cout << "Equilateral Triangle" << endl;
        } else if (a == b || b == c || a == c) {
            cout << "Isosceles Triangle" << endl;
        } else {
            cout << "Scalene Triangle" << endl;
        }
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

