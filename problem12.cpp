#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x % 11 ==0) {
        cout << x << "is a palindrome";
    }else
        cout << x << " is not a palindrome";
    return 0;
}