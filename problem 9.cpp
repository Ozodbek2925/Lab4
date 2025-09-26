#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter speed: ";
    cin >> n;
    if (n > 80) {
        cout << "too fast";
    }
    else if (n < 20) {
        cout << "too slow";
    }
    else {
        cout << "just right";
    }
}