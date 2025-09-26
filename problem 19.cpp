#include <iostream>
using namespace std;
int main() {
    double w;
    cout << "Enter the weight : ";
    cin >> w;

    if (w <= 0) {
        cout << "Invalid input." << endl;
    }
    else if (w <= 1) {
        cout << "Shipping cost: 3500 som" << endl;
    }
    else if (w <= 3) {
        cout << "Shipping cost: 5500 som" << endl;
    }
    else if (w <= 10) {
        cout << "Shipping cost: 8500 som" << endl;
    }
    else if (w <= 20) {
        cout << "Shipping cost: 10500 som" << endl;
    }
    else {
        cout << "The package cannot be shipped." << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double w;
    cout << "Enter the weight: ";
    cin >> w;

    int group;

    if (w <= 0) group = 0;
    else if (w <= 1) group = 1;
    else if (w <= 3) group = 2;
    else if (w <= 10) group = 3;
    else if (w <= 20) group = 4;
    else group = 5;

    switch (group) {
        case 0:
            cout << "Invalid input." << endl;
            break;
        case 1:
            cout << "Shipping cost: 3500 som" << endl;
            break;
        case 2:
            cout << "Shipping cost: 5500 som" << endl;
            break;
        case 3:
            cout << "Shipping cost: 8500 som" << endl;
            break;
        case 4:
            cout << "Shipping cost: 10500 som" << endl;
            break;
        case 5:
            cout << "The package cannot be shipped." << endl;
            break;
    }

    return 0;
}
