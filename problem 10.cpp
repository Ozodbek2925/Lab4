#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter two points: ";
    cin >> a >> b;
    if ((a * a + b * b) < 100) {
        cout << "inside the circle";
    } else {
        cout << "outside the circle";
    }
}
