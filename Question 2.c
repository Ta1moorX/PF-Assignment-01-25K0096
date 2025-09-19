#include <stdio.h>

int main() {
    int x, y;
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter y: ");
    scanf("%d", &y);

    if (x > 0 && y > 0)
        printf("Quadrant I\n");
    else if (x < 0 && y > 0)
        printf("Quadrant II\n");
    else if (x < 0 && y < 0)
        printf("Quadrant III\n");
    else if (x > 0 && y < 0)
        printf("Quadrant IV\n");
    else
        printf("Point is on axis\n");

    return 0;
}
