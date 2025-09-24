#include <iostream>
using namespace std;
int main() {
    char x;
    cin >> x;
    switch (x) {
        case 'u':
            cout << "Salom";
            break;
        case 'g':
            cout << 'Hallo';
            break;
        case 'e':
            cout << 'Hello';
            break;
        case 'r':
            cout << "привет";
            break;
            default:
            cout << "I dont know this language";
            break;
    }
    return 0;
}