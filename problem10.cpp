#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float a,b;
    cin>>a >> b;
    int radius = 10;
    float calculated = sqrt(a*a + b*b);
    if (calculated<=radius) {
        cout<<"Point ("<<a<<','<<b<<") is in circle";
    }else
        cout << "Point ("<<a<<','<<b<<") is outside circle";
    return 0;
}
