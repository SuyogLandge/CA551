#include<iostream>
using namespace std;
int main() {
    int leapYear;
    cout << "Enter a year: ";
    cin >> leapYear;
    if( (leapYear % 4 == 0 && leapYear %100 != 0) || (leapYear % 400 == 0) ) {
        cout << leapYear <<" is a leap year." << endl;
    } else {
        cout << leapYear << " is not a leap year." << endl;
    }
    return 0;
}