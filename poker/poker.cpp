#include <iostream>
#include "poker.h"

void Poker::frame()
{
    for (int i = 0; i < 33; i++)
    {
        cout << "\033[30;47m+\033[0m";
    }
}

void Poker::spades(int row, int num)
{
    switch (row)
    {
    case 1:
        frame();
        break;
    case 2:
        number_left(num);
        break;
    case 3:
        cout << "\033[30;47m+               *               +\033[0m";
        break;
    case 4:
        cout << "\033[30;47m+              ***              +\033[0m";
        break;
    case 5:
        cout << "\033[30;47m+           *********           +\033[0m";
        break;
    case 6:
        cout << "\033[30;47m+        ***************        +\033[0m";
        break;
    case 7:
        cout << "\033[30;47m+     *********************     +\033[0m";
        break;
    case 8:
        cout << "\033[30;47m+   *************************   +\033[0m";
        break;
    case 9:
        cout << "\033[30;47m+  ***************************  +\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+  ***************************  +\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+   *************************   +\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+    *********  *  *********    +\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+       ***    ***    ***       +\033[0m";
        break;
    case 14:
        cout << "\033[30;47m+             *****             +\033[0m";
        break;
    case 15:
        cout << "\033[30;47m+           *********           +\033[0m";
        break;
    case 16:
        number_right(num);
        break;
    case 17:
        frame();
    default:
        break;
    }
}

void Poker::heart(int row, int num)
{
    switch (row)
    {
    case 1:
        frame();
        break;
    case 2:
        number_left(num);
        break;
    case 3:
        cout << "\033[30;47m+\033[31;47m       ****         ****       \033[30;47m+\033[0m";
        break;
    case 4:
        cout << "\033[30;47m+\033[31;47m     ********     ********     \033[30;47m+\033[0m";
        break;
    case 5:
        cout << "\033[30;47m+\033[31;47m   ************ ************   \033[30;47m+\033[0m";
        break;
    case 6:
        cout << "\033[30;47m+\033[31;47m  ***************************  \033[30;47m+\033[0m";
        break;
    case 7:
        cout << "\033[30;47m+\033[31;47m  ***************************  \033[30;47m+\033[0m";
        break;
    case 8:
        cout << "\033[30;47m+\033[31;47m  ***************************  \033[30;47m+\033[0m";
        break;
    case 9:
        cout << "\033[30;47m+\033[31;47m   *************************   \033[30;47m+\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+\033[31;47m    ***********************    \033[30;47m+\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+\033[31;47m      *******************      \033[30;47m+\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+\033[31;47m        ***************        \033[30;47m+\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+\033[31;47m           *********           \033[30;47m+\033[0m";
        break;
    case 14:
        cout << "\033[30;47m+\033[31;47m             *****             \033[30;47m+\033[0m";
        break;
    case 15:
        cout << "\033[30;47m+\033[31;47m               *               \033[30;47m+\033[0m";
        break;
    case 16:
        number_right(num);
        break;
    case 17:
        frame();
    default:
        break;
    }
}

void Poker::diamond(int row, int num)
{
    switch (row)
    {
    case 1:
        frame();
        break;
    case 2:
        number_left(num);
        break;
    case 3:
        cout << "\033[30;47m+\033[31;47m               *               \033[30;47m+\033[0m";
        break;
    case 4:
        cout << "\033[30;47m+\033[31;47m              ***              \033[30;47m+\033[0m";
        break;
    case 5:
        cout << "\033[30;47m+\033[31;47m            *******            \033[30;47m+\033[0m";
        break;
    case 6:
        cout << "\033[30;47m+\033[31;47m          ***********          \033[30;47m+\033[0m";
        break;
    case 7:
        cout << "\033[30;47m+\033[31;47m       *****************       \033[30;47m+\033[0m";
        break;
    case 8:
        cout << "\033[30;47m+\033[31;47m     *********************     \033[30;47m+\033[0m";
        break;
    case 9:
        cout << "\033[30;47m+\033[31;47m   *************************   \033[30;47m+\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+\033[31;47m     *********************     \033[30;47m+\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+\033[31;47m       *****************       \033[30;47m+\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+\033[31;47m          ***********          \033[30;47m+\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+\033[31;47m            *******            \033[30;47m+\033[0m";
        break;
    case 14:
        cout << "\033[30;47m+\033[31;47m              ***              \033[30;47m+\033[0m";
        break;
    case 15:
        cout << "\033[30;47m+\033[31;47m               *               \033[30;47m+\033[0m";
        break;
    case 16:
        number_right(num);
        break;
    case 17:
        frame();
    default:
        break;
    }
}

void Poker::club(int row, int num)
{
    switch (row)
    {
    case 1:
        frame();
        break;
    case 2:
        number_left(num);
        break;
    case 3:
        cout << "\033[30;47m+             *****             +\033[0m";
        break;
    case 4:
        cout << "\033[30;47m+           *********           +\033[0m";
        break;
    case 5:
        cout << "\033[30;47m+          ***********          +\033[0m";
        break;
    case 6:
        cout << "\033[30;47m+          ***********          +\033[0m";
        break;
    case 7:
        cout << "\033[30;47m+    *****   *******   *****    +\033[0m";
        break;
    case 8:
        cout << "\033[30;47m+  ******** ********* ********  +\033[0m";
        break;
    case 9:
        cout << "\033[30;47m+ ***************************** +\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+ ***************************** +\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+  ***************************  +\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+    *****   *******   *****    +\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+             *****             +\033[0m";
        break;
    case 14:
        cout << "\033[30;47m+            *******            +\033[0m";
        break;
    case 15:
        cout << "\033[30;47m+          ***********          +\033[0m";
        break;
    case 16:
        number_right(num);
        break;
    case 17:
        frame();
    default:
        break;
    }
}

void Poker::number_left(int num)
{
    switch (num)
    {
    case 1:
        cout << "\033[30;47m+ A                             +\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+ 10                            +\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+ J                             +\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+ Q                             +\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+ K                             +\033[0m";
        break;
    default:
        cout << "\033[30;47m+ " << num << "                             +\033[0m";
        break;
    }
}

void Poker::number_right(int num)
{
    switch (num)
    {
    case 1:
        cout << "\033[30;47m+                             A +\033[0m";
        break;
    case 10:
        cout << "\033[30;47m+                            10 +\033[0m";
        break;
    case 11:
        cout << "\033[30;47m+                             J +\033[0m";
        break;
    case 12:
        cout << "\033[30;47m+                             Q +\033[0m";
        break;
    case 13:
        cout << "\033[30;47m+                             K +\033[0m";
        break;
    default:
        cout << "\033[30;47m+                             " << num << " +\033[0m";
        break;
    }
}

void Poker::print(int change)
{
    for (int card = 0; card < 52; card += change)
    {
        int head = card;
        for (int row = 1; row < 18; row++)
        {
            for (int endline = 0; endline < change; endline++)
            {
                int suit = head % 4;
                int num = head / 4 + 1;

                switch (suit)
                {
                case 0:
                    spades(row, num);
                    cout << " ";
                    break;
                case 1:
                    heart(row, num);
                    cout << " ";
                    break;
                case 2:
                    diamond(row, num);
                    cout << " ";
                    break;
                case 3:
                    club(row, num);
                    cout << " ";
                    break;
                default:
                    break;
                }
                head++;
                if (head >= 52)
                {
                    break;
                }
            }
            cout << endl;
            head = card;
        }
        cout << endl;
    }
}
