#include <stdio.h>

int main() {
    int amount, time, country;
    int daily_total = 0, daily_limit = 5000;
    int count = 0;

    printf("Enter transaction amount: ");
    scanf("%d", &amount);

    printf("Enter country (1=Pakistan, 2=UAE, 3=Other): ");
    scanf("%d", &country);

    printf("Enter hour (0-23): ");
    scanf("%d", &time);

    daily_total = daily_total + amount;

    if (daily_total > daily_limit) {
        printf("Suspicious: Daily limit exceeded\n");
    }

    if (country != 1 && country != 2) {
        printf("Suspicious: Foreign transaction\n");
    }

    count = count + 1;
    if (count > 3) {
        printf("Suspicious: Too many transactions in one hour\n");
    }

    return 0;
}
