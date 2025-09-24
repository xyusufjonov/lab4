//
// Created by User on 9/24/2025.
//#include <iostream>
#include <cstdlib>
#include <ctime>   // for time()
#include <iostream>
using namespace std;

int main() {
    srand(time(0));  // seed random generator
    int b = 99;
    int a = 10;
    int x =  a+(rand()%(b-a+1));
    cout << "Enter your number: ";
    int y;
    cin >> y;
    int first = y%10;
    int second = y/10%10;
    int randfirst = x%10;
    int randsecond = x/10%10;
    if (first == randfirst || second == randsecond)
        cout << 100;
    else if ((first == randfirst || first == randsecond)&&(second == randfirst || second == randsecond)) {
        cout << 50;
    }else
        cout << "Zero percent accuracy";


    return 0;
}
