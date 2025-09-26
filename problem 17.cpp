#include <iostream>
using namespace std;
int main() {
    cout << "enter number";
    int number;
    cin >> number;
    int check = (number > 0) ? 1 : (number < 0 ? -1 : 0);
    switch (check) {
        case 1:
            cout << "number is positive" << endl;
            break;
        case -1:
            cout << "number is negative" << endl;
            break;
        case 0:
            cout << "number is zero" << endl;
            break;

    }
    return 0;
}