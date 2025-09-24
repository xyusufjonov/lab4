#include <iostream>
using namespace std;
int main() {
    int x;
    cin>>x;
    if (x%2==0&&x>=0) {
        cout<<"Even and positive";
    }else if (x%2==0&&x<=0) {
        cout<<"Even and negative";
    }else if (x%2!=0&&x>=0) {
        cout<<"Positive and odd";
    }else
        cout <<"Negative and odd";

    return 0;
}