#include <iostream>
using namespace std;
int main() {
    float x;
    cin >> x;
    if (x>0&&x<=1)
        cout << 3500;
    else if (x>1&&x<=3)
        cout << 5500;
    else if (x>3&&x<=10)
        cout << 8500;
    else if (x>10&&x<=20) {
        cout << 10500;
    }else
        cout << "Package cannot be shipped";
    return 0;
}