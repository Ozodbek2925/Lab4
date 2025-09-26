#include <iostream>
using namespace std;
int main () {
    float a,b,c,d;
    cout << "Enter the weight and price of first package: ";
    cin >> a >> b;
    cout << "Enter the weight and price of second package: ";
    cin >> c >> d;
    if (a/b>c/d) {
        cout << "first package is better";
    }
    else if (a/b<c/d) {
        cout << "second package is better";
    }
    else {
        cout << "price is same";
    }
}