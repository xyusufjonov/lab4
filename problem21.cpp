#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch (month) {
        case 1:
            cout << "January:\n";
            cout << " - 1 January: New Year's Day\n";
            cout << " - 14 January: Defenders of the Motherland Day\n";
            break;
        case 3:
            cout << "March:\n";
            cout << " - 8 March: International Women's Day\n";
            cout << " - 21 March: Navruz (Spring Festival)\n";
            break;
        case 5:
            cout << "May:\n";
            cout << " - 9 May: Day of Remembrance and Honour\n";
            break;
        case 9:
            cout << "September:\n";
            cout << " - 1 September: Independence Day\n";
            break;
        case 10:
            cout << "October:\n";
            cout << " - 1 October: Teachers' and Mentors' Day\n";
            break;
        case 12:
            cout << "December:\n";
            cout << " - 8 December: Constitution Day\n";
            break;
        default:
            cout << "No fixed national holidays in this month (movable holidays like Eid are not included).\n";
    }

    return 0;
}
