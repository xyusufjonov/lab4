#include <iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    string days[7] = {"Monday", "Tuesday", "Wednesday","Thursday","Friday","Saturday","Sunday"};
    cout << "Today is " << days[x] << " after "<< y << " days the date will be " << days[x+y];
    return 0;
}