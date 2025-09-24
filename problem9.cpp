#include <iostream>
using namespace std;
int main() {
    int a;
    cin>>a;
    if (a<20) {
        cout << 'too slow';
    }else if (a>80) {
        cout << 'too fast';
    }else
        cout <<'just right';
    return 0;
}

