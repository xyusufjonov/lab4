#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x+10<20 && x>=0) {
        switch (x) {
            case 0:
                cout << "Zero";
                break;
            case 1:
                cout << "One";
                break;
                case 2:
                cout << "Two";
                break;
                case 3:
                cout << "Three";
                break;
                case 4:
                cout << "Four";
                break;
                case 5:
                cout << "Five";
                break;
                case 6:
                cout << "Six";
                break;
                case 7:
                cout << "Seven";
                break;
                case 8:
                cout << "Eight";
                break;
                case 9:
                cout << "Nine";
                break;
            default:
                cout << "Error";
                break;

        }
    }else
        cout << "This is not a digit";
    return 0;
}