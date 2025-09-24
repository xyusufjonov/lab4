#include <iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    if (x%y == 0)
        cout<<x<<" is divisible by " << y;
    else
        cout<<x<<" is not divisible by " << y;
    return 0;
}
