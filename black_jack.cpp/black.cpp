#include <iostream>
#include <stdlib.h>
#include <time.h>
#include "black.h"
using namespace std;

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

void Poker::print(int card[], int page)
{
    for (int row = 1; row < 18; row++)
    {
        for (int endline = 0; endline < 1; endline++)
        {
            for (int j = 0; j < page; j++)
            {

                int suit = card[j] % 4;
                int num = card[j] / 4 + 1;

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
            }
        }
        cout << endl;
    }
    cout << endl;
}

Black_Jack::Black_Jack()
{
    srand(time(NULL));

    cout << "How many round do you want to play?" << endl;
    cin >> round;
    n_round = round;
    cout << "How many people would play this game? (people >= 2)" << endl;
    while (1)
    {
        cin >> people;
        if (people >= 2)
        {
            break;
        }
        cout << "Don't have enough people to play the game!" << endl;
    }
    player = new Player[people + 1]; // 建立玩家
    for (int i = 1; i <= people; i++)
    { // 輸玩家名字
        cout << "Player " << i << "'s name : ";
        cin >> player[i].name;
    }
    cout << endl
         << endl;
    banker = rand() % people + 1; // 亂數設定第一個莊家
}

void Black_Jack::add_card(int nplayer)
{
    int dealcard;
    while (1)
    {
        dealcard = rand() % 52;
        if (card[dealcard] == 0)
        {
            card[dealcard] = 1;
            break;
        }
    }
    player[nplayer].playcard[player[nplayer].card_num] = dealcard;
    player[nplayer].card_num++;
    count_point(nplayer);
}

void Black_Jack::count_point(int nplayer)
{
    for (int i = player[nplayer].num_count; i < player[nplayer].card_num; i++)
    {
        int number = player[nplayer].playcard[i] / 4 + 1;
        if (number == 1)
        {
            player[nplayer].ace++;
            player[nplayer].point += 11;
        }
        else if (number == 11 || number == 12 || number == 13)
        {
            player[nplayer].point += 10;
        }
        else
        {
            player[nplayer].point += number;
        }
        if (player[nplayer].point > 21 && player[nplayer].ace > 0)
        {
            player[nplayer].point -= 10;
            player[nplayer].boom = 0;
            player[nplayer].ace--;
        }
        if (player[nplayer].point > 21)
        {
            player[nplayer].boom = 1;
        }
        player[nplayer].num_count++;
    }
}
void Black_Jack::bet()
{
    for (int i = 1; i <= people; i++)
    {
        if (i == banker || player[i].bankrupt == 1)
        {
            continue;
        }
        while (1)
        {
            cout << "How much would you bet? ( >= 2000 )" << endl;
            cout << "Your bankroll : " << player[i].bankroll << endl;
            cout << player[i].name << "  : ";
            cin >> player[i].stake;
            if (player[i].stake < antes)
            {
                cout << "You must bet more!" << endl;
            }
            else if (player[i].stake > player[i].bankroll)
            {
                cout << "You don't have enough money." << endl;
            }
            else
            {
                player[i].bankroll -= player[i].stake;
                player[banker].win += player[i].stake;
                cout << player[i].name << "'s stake: "
                     << player[i].stake << endl
                     << endl;
                break;
            }
        }
    }
}

void Black_Jack::insurance()
{
    Poker card;
    for (int i = 1; i <= people; i++)
    {
        if (i == banker || player[i].bankrupt == 1)
        {
            continue;
        }
        cout << player[i].name << " : " << endl;
        cout << "Do you want to buy the insurance? " << endl
             << "1. Yes 2. No " << endl;
        int choice_s;
        cin >> choice_s;
        if (choice_s == 1)
        {
            player[i].bankroll -= player[i].stake / 2;
            player[i].insurance = 1;
        }
    }
    if (player[banker].point == 21)
    {
        for (int i = 1; i <= people; i++)
        {
            if (player[i].insurance == 1)
            {
                player[i].bankroll += player[i].stake;
            }
        }
    }
}

void Black_Jack::special(int nplayer)
{
    if (player[nplayer].card_num == 5 && player[nplayer].point <= 21)
    {
        player[nplayer].special = 1;
    }
    else if (player[nplayer].point == 21 && (((player[nplayer].playcard[0] / 4 + 1 == 6) && (player[nplayer].playcard[1] / 4 + 1 == 7) && (player[nplayer].playcard[2] / 4 + 1 == 8)) || ((player[nplayer].playcard[0] / 4 + 1 == 7) && (player[nplayer].playcard[1] / 4 + 1 == 8) && (player[nplayer].playcard[2] / 4 + 1 == 6)) || ((player[nplayer].playcard[0] / 4 + 1 == 8) && (player[nplayer].playcard[1] / 4 + 1 == 6) && (player[nplayer].playcard[2] / 4 + 1 == 7))))
    {
        player[nplayer].special = 1;
    }
}

void Black_Jack::deal()
{
    srand(time(NULL));
    Poker card;
    while (n_round != 0)
    {
        cout << "Round "
             << (round - n_round + 1)
             << "'s banker is "
             << player[banker].name << endl
             << endl;

        bet();

        for (int i = 1; i <= people; i++) // 一開始每個人先發兩張
        {
            if (player[i].bankrupt == 1)
            {
                continue;
            }
            add_card(i);
            add_card(i);
        }

        cout << "Banker's card : " << endl;
        card.print(player[banker].playcard, 1); // 印出莊家明牌

        if (player[banker].playcard[0] / 4 + 1 == 1) // 保險
        {
            insurance();
        }
        for (int i = 1; i <= people; i++)
        {
            if (i == banker || player[i].bankrupt == 1)
            {
                continue;
            }
            cout << "Banker's card : " << endl;
            card.print(player[banker].playcard, 1);
            cout << endl;
            cout << player[i].name << "'s card : " << endl;
            card.print(player[i].playcard, player[i].card_num);
            cout << endl;
            cout << player[i].name << "'s point : " << player[i].point << endl
                 << endl;
            char choice_s;
            while (1)
            {
                cout << "Do you want to surrender?" << endl
                     << "1. Yes 2. No " << endl;
                cin >> choice_s;
                if (choice_s == '1')
                {
                    player[i].win += player[i].stake / 2;
                    player[banker].win -= player[i].stake / 2;
                    player[i].surrender = 1;
                    break;
                }
                else if (!isdigit(choice_s))
                {
                    cout << "Error!" << endl;
                }
                else
                {
                    break;
                }
            }
            if (player[i].point == 11)
            {
                char choice_d;
                while (1)
                {
                    cout << "Would you want to double down?\n1. Yes 2. No \n";
                    cin >> choice_d;
                    if (choice_d == '1')
                    {
                        player[i].bankroll -= player[i].stake;
                        player[banker].win += player[i].stake;
                        player[i].stake *= 2;
                        player[i].doubledown = 1;
                        add_card(i);
                        cout << player[i].name << "'s card : " << endl;
                        card.print(player[i].playcard, player[i].card_num);
                        cout << endl;
                        cout << player[i].name << "'s point : " << player[i].point << endl
                             << endl;
                        break;
                    }
                    else if (!isdigit(choice_d))
                    {
                        cout << "Error" << endl;
                    }
                    else
                    {
                        break;
                    }
                }
            }
        }
        for (int i = 1; i <= people; i++)
        {
            if (i == banker || player[i].bankrupt == 1 || player[i].surrender || player[i].doubledown)
            {
                continue;
            }
            cout << player[i].name << "'s card : " << endl;
            card.print(player[i].playcard, player[i].card_num);
            cout << endl;
            cout << player[i].name << "'s point : " << player[i].point << endl
                 << endl;
            while (1)
            {
                if (player[i].boom || player[i].card_num == 5 || player[i].point == 21)
                {
                    break;
                }
                cout << "Would you want to add a card? \n1. Yes 2. No \n";
                int choice_add;
                cin >> choice_add;
                if (choice_add == 1)
                {
                    add_card(i);
                }
                cout << player[i].name << "'s card : " << endl;
                card.print(player[i].playcard, player[i].card_num);
                cout << endl;
                cout << player[i].name << "'s point : " << player[i].point << endl
                     << endl;
                if (choice_add == 2)
                {
                    break;
                }
            }
        }
        cout << "Banker's card : " << endl;
        card.print(player[banker].playcard, player[banker].card_num);
        cout << "Banker's point :" << player[banker].point << endl;
        cout << endl;
        while (player[banker].point < 17 && player[banker].card_num < 5)
        {
            add_card(banker);
            cout << "Banker's card : " << endl;
            card.print(player[banker].playcard, player[banker].card_num);
            cout << "Banker's point :" << player[banker].point << endl;
            cout << endl;
        }
        while (1)
        {
            if (player[banker].boom || player[banker].card_num == 5 || player[banker].point == 21)
            {
                break;
            }
            cout << "Would you want to add a card? \n1. Yes 2. No \n";
            int choice_add_b;
            cin >> choice_add_b;
            if (choice_add_b == 1)
            {
                add_card(banker);
                cout << "Banker's card : " << endl;
                card.print(player[banker].playcard, player[banker].card_num);
                cout << "Banker's point :" << player[banker].point << endl;
                cout << endl;
            }
            else
            {
                break;
            }
        }
        result();
        n_round--;
        reset();
    }
    grade();
}

void Black_Jack::result()
{
    for (int i = 1; i <= people; i++)
    {

        if (player[i].bankrupt == 1 || player[i].surrender)
        {
            continue;
        }
        special(i);
    }
    for (int i = 1; i <= people; i++)
    {
        if (i == banker || player[i].bankrupt || player[i].surrender)
        {
            continue;
        }

        if (player[banker].boom)
        {
            if (player[i].boom)
            {
                player[banker].win -= player[i].stake;
                player[i].win += player[i].stake;
            }
            else
            {
                if (player[i].special)
                {
                    player[banker].win -= player[i].stake * 3;
                    player[i].win += player[i].stake * 3;
                }
                else
                {
                    player[banker].win -= player[i].stake * 2;
                    player[i].win += player[i].stake * 2;
                }
            }
        }
        else
        {
            if (!player[i].boom)
            {
                if (player[i].special)
                {
                    if (player[banker].special)
                    {
                        if (player[banker].point < player[i].point)
                        {
                            player[banker].win -= player[i].stake * 3;
                            player[i].win += player[i].stake * 3;
                        }
                    }
                    else
                    {
                        player[banker].win -= player[i].stake * 3;
                        player[i].win += player[i].stake * 3;
                    }
                }
                else if (player[banker].point < player[i].point)
                {
                    player[banker].win -= player[i].stake * 2;
                    player[i].win += player[i].stake * 2;
                }
            }
        }
    }
    for (int i = 1; i <= people; i++)
    {
        if (player[i].bankrupt)
        {
            continue;
        }
        player[i].bankroll += player[i].win;
        cout << endl;
        if (player[i].win >= 0)
        {
            cout << player[i].name << " win : " << player[i].win << endl;
        }
        else
        {
            cout << player[i].name << " win : 0 " << endl;
        }
        cout << player[i].name << "'s bankroll : " << player[i].bankroll << endl;
        if (player[i].bankroll < antes)
        {
            cout << player[i].name << " Bankrupt ! " << endl;
        }
        cout << endl;
    }
}

int Black_Jack::win_max()
{
    int win_max = 0;
    for (int i = 1; i <= people; i++)
    {
        if (player[i].win >= player[win_max].win)
        {
            if (player[i].win == player[win_max].win)
            {
                if (player[i].bankroll < player[win_max].bankroll)
                {
                    win_max = i;
                }
            }
            else
            {
                win_max = i;
            }
        }
    }
    return win_max;
}

void Black_Jack::reset()
{
    banker = win_max();

    for (int i = 0; i <= people; i++)
    {
        if (player[i].bankroll < 2000)
        {
            player[i].bankrupt = 1;
        }
        player[i].card_num = 0;
        player[i].stake = 0;
        player[i].point = 0;
        player[i].num_count = 0;
        player[i].win = 0;
        player[i].ace = 0;
        player[i].insurance = 0;
        player[i].surrender = 0;
        player[i].boom = 0;
        player[i].special = 0;
        for (int j = 0; j < 53; j++)
        {
            player[i].playcard[j] = 0;
            card[j] = 0;
        }
    }
}

void Black_Jack::grade()
{
    int g[100] = {0};
    int p[100] = {0};
    for (int i = 1; i <= people; i++)
    {
        g[i] = player[i].bankroll;
        p[i] = i;
    }
    for (int i = 1; i < people; i++)
    {
        for (int j = i; j <= people; j++)
        {
            if (g[i] < g[j])
            {
                int temp = g[i];
                g[i] = g[j];
                g[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    for (int i = 1; i <= people; i++)
    {
        cout << endl
             << endl;
        switch (i)
        {
        case 1:
            cout << i << "st place: " << player[p[i]].name << endl;
            cout << "Bankroll : " << player[p[i]].bankroll << endl;
            cout << endl;
            break;
        case 2:
            cout << i << "nd place: " << player[p[i]].name << endl;
            cout << "Bankroll : " << player[p[i]].bankroll << endl;
            cout << endl;
            break;
        case 3:
            cout << i << "rd place: " << player[p[i]].name << endl;
            cout << "Bankroll : " << player[p[i]].bankroll << endl;
            cout << endl;
            break;
        default:
            cout << i << "th place: " << player[p[i]].name << endl;
            cout << "Bankroll : " << player[p[i]].bankroll << endl;
            cout << endl;
            break;
        }
    }
}
