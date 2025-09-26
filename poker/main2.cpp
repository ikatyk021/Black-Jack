#include "poker.h"
#include <iostream>

using namespace std;

int main()
{
    Poker poker;

    for (int n = 1; n <= 13; n++)
    {
        for (int i = 1; i < 18; i++)
        {
            poker.spades(i, n);
            cout << " ";
            poker.heart(i, n);
            cout << " ";
            poker.diamond(i, n);
            cout << " ";
            poker.club(i, n);
            cout << endl;
        }
        cout << endl;
    }

    return 0;
}
