#include <iostream>
#include <cstdlib>
#include <ctime>   // for time()
using namespace std;

int main() {
    srand(time(0));  // seed random generator

    int x = rand() % 13;  // 0–12
    int y = rand() % 4;   // 0–3

    string rank[13] = {"Ace", "Two", "Three", "Four", "Five", "Six", "Seven",
                       "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
    string suit[4]  = {"Spades", "Hearts", "Diamonds", "Clubs"};

    cout << rank[x] << " of " << suit[y] << endl;

    return 0;
}
