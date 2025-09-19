#include <stdio.h>

int main() {
    int a, b, c, d, e;
    printf("Enter 5 cards (1-13): ");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);

    int cards[14] = {0};

    cards[a]++; cards[b]++; cards[c]++; cards[d]++; cards[e]++;

    int three = 0, two = 0;

    if (cards[a] == 3) three = 1;
    if (cards[a] == 2) two = 1;
    if (cards[b] == 3) three = 1;
    if (cards[b] == 2) two = 1;
    if (cards[c] == 3) three = 1;
    if (cards[c] == 2) two = 1;
    if (cards[d] == 3) three = 1;
    if (cards[d] == 2) two = 1;
    if (cards[e] == 3) three = 1;
    if (cards[e] == 2) two = 1;

    if (three == 1 && two == 1)
        printf("Full house\n");
    else
        printf("Not full house\n");

    return 0;
}
