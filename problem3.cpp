#include <iostream>
using namespace std;
int main() {
    int x, y, z;
    cin >> x >> y >> z;
    if (y > z && y > x)
        cout << y << " is the largest";
    else if (z > x && z > y)
        cout << z << " is the largest";
    else
        cout << x << " is the largest";

    return 0;
}