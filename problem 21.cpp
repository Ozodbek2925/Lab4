#include <iostream>
using namespace std;
int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;
    switch (month) {
        case 1:
            cout << "In January there is: – New Year, 1 January" << endl;
            break;
        case 2:
            cout << "In February there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 3:
            cout << "In March there is: – International Women’s Day, 8 March" << endl;
            cout << "– Navruz, 21 March" << endl;
            break;
        case 4:
            cout << "In April there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 5:
            cout << "In May there is: – Memorial Day, 9 May" << endl;
            break;
        case 6:
            cout << "In June there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 7:
            cout << "In July there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 8:
            cout << "In August there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 9:
            cout << "In September there is: – Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is: – Teachers’ Day, 1 October" << endl;
            break;
        case 11:
            cout << "In November there are no holidays." << endl;
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 12:
            cout << "In December there is: – Constitution Day, 8 December" << endl;
            break;
        default:
            cout << "Invalid month number!" << endl;
    }
    return 0;
}
