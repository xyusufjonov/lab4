#include <iostream>
#include <cmath>
using namespace std;
int main() {
    float x, y, z;
    float d;
    cin>>x>>y>>z;
    d = sqrt(y*y-4*x*z);
    cout << "x1="<<(-y+d)/2/x;
    cout << "x2="<<(-y-d)/2/x;
    return 0;
}
