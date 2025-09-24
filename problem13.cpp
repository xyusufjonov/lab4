#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
    if (s == 'g') {
        cout << "go";
    }else if (s == 'y') {
        cout << 'get ready';
    }else if (s == 'r')
        cout << 'Stop';
    else
        cout << "Enter a valid command";
    return 0;
}