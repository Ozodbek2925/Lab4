#include <iostream>
using namespace std;

int main() {
    int today, daysAfter;
    cout << "Enter today`s number: ";
    cin >> today;

    cout << "Enter the number of days after today: ";
    cin >> daysAfter;


    int futureDay = (today + daysAfter) % 7;


    string dayName;
    switch (futureDay) {
        case 0: dayName = "Sunday"; break;
        case 1: dayName = "Monday"; break;
        case 2: dayName = "Tuesday"; break;
        case 3: dayName = "Wednesday"; break;
        case 4: dayName = "Thursday"; break;
        case 5: dayName = "Friday"; break;
        case 6: dayName = "Saturday"; break;
    }


    string todayName;
    switch (today) {
        case 0: todayName = "Sunday"; break;
        case 1: todayName = "Monday"; break;
        case 2: todayName = "Tuesday"; break;
        case 3: todayName = "Wednesday"; break;
        case 4: todayName = "Thursday"; break;
        case 5: todayName = "Friday"; break;
        case 6: todayName = "Saturday"; break;
        default: todayName = "Invalid"; break;
    }

    cout << "Today is " << todayName
         << " and the future day is " << dayName << endl;

    return 0;
}
