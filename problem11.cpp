#include <iostream>
using namespace std;
int main() {
    float a,b;
    float x, y;
    cout << "Enter weight and price for pack 1 ";
    cin >> a >> b;
    cout <<"Enter weight and price for pack 2 ";
    cin >> x >> y;
    if (a/b > x/y) {
        cout << "Package 2 has a better price";
    }else if (x/y > a/b) {
        cout << "Package 1 has a better price";
    }else
        cout <<"Both packs have the same price";

}
