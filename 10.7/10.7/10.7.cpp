#include <stdio.h>

/* 定義結構體 card */
struct card {
    const char* face; /* 面值，例如 "Ace" */
    const char* suit; /* 花色，例如 "Spades" */
};

int main(void)
{
    struct card aCard;       /* 定義一個結構體變數 */
    struct card* cardPtr;    /* 定義一個指向結構體的指標 */

    /* 為 aCard 的成員賦值 */
    aCard.face = "Ace";
    aCard.suit = "Spades";

    /* 將 aCard 的地址指定給指標 cardPtr */
    cardPtr = &aCard;

    /* 使用三種不同的方式印出內容 */
    printf("%s%s%s\n%s%s%s\n%s%s%s\n",
        aCard.face, " of ", aCard.suit,           /* 方式 1: 結構成員運算子 (.) */
        cardPtr->face, " of ", cardPtr->suit,     /* 方式 2: 結構指標運算子 (->) */
        (*cardPtr).face, " of ", (*cardPtr).suit  /* 方式 3: 先取值再存取成員 */
    );

    return 0;
}
