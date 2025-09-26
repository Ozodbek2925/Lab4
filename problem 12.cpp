#include <iostream>
using namespace std;
int main() {
    int a;
    cout << "Enter three digit number: ";
    cin >> a;
    if ( a/1000 == 0 && a/100 >= 1) {
        if ( a / 100 == a % 10 ) {
            cout << a << " is palindrome number";
        }
        else {
            cout << a << " is not a palindrome number";
        }
    }
    else {
        cout << a << " it is not three digit number";
    }
}