#include <iostream>
using namespace std;
#include <cstdlib>
int main() {
    int x = rand();
    string s;
    cin >> s;
    if ((x % 2 == 0 && s == "even")||(x% 2 == 1 && s == "odd")) {
        cout << "Correct";
        }else {
            cout << "Wrong or you did not input a valid response";
        }
    return 0;
}