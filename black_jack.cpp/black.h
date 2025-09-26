#include <iostream>
#include <string.h>
#include <stdbool.h>

using namespace std;

class Poker
{
public:
    void frame();
    void spades(int, int);
    void heart(int, int);
    void diamond(int, int);
    void club(int, int);
    void number_left(int);
    void number_right(int);
    void print(int card[], int);
};

class Player
{
public:
    Player(){};
    ~Player(){};
    string name;
    int bankroll = 10000;
    int playcard[53];    // 手上有什麼牌
    int card_num = 0;    // 擁有牌數
    int stake = 0;       // 賭注
    int point = 0;       // 目前的點數總和
    int num_count = 0;   // 目前加到第幾張牌
    int win = 0;         // 贏的錢
    int ace = 0;         // 算有幾張Ａ
    bool insurance = 0;  // 有沒有保險
    bool surrender = 0;  // 有沒有投降
    bool doubledown = 0; // 有沒有雙倍下注
    bool boom = 0;       // 爆了嗎
    bool special = 0;    // 有無特殊牌型
    bool bankrupt = 0;   // 破產了沒
};

class Black_Jack
{
public:
    Black_Jack();
    ~Black_Jack()
    {
        delete player;
    };
    Player *player;
    int banker;            // 莊家代表的玩家編號
    int round = 0;         // 總局數
    int n_round = 0;       // 剩下的局數
    int people = 0;        // 人數
    int antes = 2000;      // 底注
    int card[52] = {0};    // 記錄哪張牌發過了
    void add_card(int);    // 隨機發牌+把排放到玩家牌堆裡
    void count_point(int); // 加牌的點數
    void bet();            // 下注
    void insurance();      // 保險
    void special(int);     // 判斷特殊牌型
    void deal();           // 開始
    void result();
    int win_max(); // 找贏最多的
    void reset();  // 重設每一回合＋新回合莊家
    void grade();  // 排名
};