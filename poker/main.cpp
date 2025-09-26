#include <iostream>
#include "poker.h"

using namespace std;

int main()
{
    Poker poker;
    int change;
    cout << "How many card would you want to print in a line ?" << endl;
    cin >> change;
    poker.print(change);
}