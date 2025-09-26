#include <iostream>
using namespace std;
int main() {
    char language;
    cout << "Choose language (u - Uzbek, e - English, r - Russian, g - German): ";
    cin >> language;

    switch (language) {
        case 'u':
        case 'U':
            cout << "Salom!" << endl;
            break;
        case 'e':
        case 'E':
            cout << "Hello!" << endl;
            break;
        case 'r':
        case 'R':
            cout << "Privet!" << endl;
            break;
        case 'g':
        case 'G':
            cout << "Hallo!" << endl;
            break;
        default:
            cout << "I dont know this language(:!" << endl;
    }

    return 0;
}
