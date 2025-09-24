#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >>c;
    if (a<b+c) {
        if (b < a+c) {
            if (c < a+b) {
                cout << "Triangle is valid";
            }else
                cout << "Triangle is invalid";
        }else
            cout << "Triangle is invalid";
    }else
        cout << "Triangle is invalid";
    return 0;
}
