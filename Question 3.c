#include <stdio.h>

int main() {
    int age;
    char eyesight, written, driving, medical;

    printf("Enter age: ");
    scanf("%d", &age);

    if (age < 18) {
        printf("Not eligible\n");
    } else {
        printf("Enter eyesight (P/F): ");
        scanf(" %c", &eyesight);

        if (eyesight == 'F') {
            printf("Not eligible\n");
        } else {
            printf("Enter written (P/F): ");
            scanf(" %c", &written);

            if (written == 'F') {
                printf("Retake written test\n");
            } else {
                printf("Enter driving (P/F): ");
                scanf(" %c", &driving);

                if (driving == 'F') {
                    printf("Not eligible\n");
                } else {
                    if (age <= 60) {
                        printf("Eligible\n");
                    } else {
                        printf("Medical certificate (Y/N): ");
                        scanf(" %c", &medical);
                        if (medical == 'Y')
                            printf("Eligible\n");
                        else
                            printf("Not eligible\n");
                    }
                }
            }
        }
    }
    return 0;
}
