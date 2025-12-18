#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* 定義撲克牌結構體 */
struct card {
    const char* face; /* 面值指標，例如 "Ace" */
    const char* suit; /* 花色指標，例如 "Hearts" */
};

typedef struct card Card; /* 為結構體建立別名 Card */

/* 函數原型宣告 */
void fillDeck(Card* const wDeck, const char* wFace[], const char* wSuit[]);
void shuffle(Card* const wDeck);
void deal(const Card* const wDeck);

int main(void)
{
    Card deck[52]; /* 定義包含 52 張牌的陣列 */

    /* 初始化面值與花色字串陣列 */
    const char* face[] = { "Ace", "Deuce", "Three", "Four", "Five",
       "Six", "Seven", "Eight", "Nine", "Ten",
       "Jack", "Queen", "King" };

    const char* suit[] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    srand(time(NULL)); /* 設定隨機數種子 */

    fillDeck(deck, face, suit); /* 填入牌組 */
    shuffle(deck);             /* 洗牌 */
    deal(deck);                /* 發牌並印出結果 */

    return 0;
}

/* 將字串填入結構體陣列中 */
void fillDeck(Card* const wDeck, const char* wFace[], const char* wSuit[])
{
    int i;
    for (i = 0; i <= 51; i++) {
        wDeck[i].face = wFace[i % 13]; /* 分配面值 */
        wDeck[i].suit = wSuit[i / 13]; /* 分配花色 */
    }
}

/* 洗牌函數：隨機交換位置 */
void shuffle(Card* const wDeck)
{
    int i, j;
    Card temp; /* 用於交換的暫存結構體 */

    for (i = 0; i <= 51; i++) {
        j = rand() % 52;       /* 隨機挑選一個位置 */
        temp = wDeck[i];     /* 交換整個結構體內容 */
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

/* 發牌函數：印出所有牌組內容 */
void deal(const Card* const wDeck)
{
    int i;
    for (i = 0; i <= 51; i++) {
        printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit,
            (i + 1) % 4 ? "  " : "\n"); /* 每四張牌換一行 */
    }
}