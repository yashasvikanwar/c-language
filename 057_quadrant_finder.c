#include <stdio.h>
int main() {
    int x, y;
    printf("Enter x and y coordinates: ");
    scanf("%d %d", &x, &y);
    if (x > 0 && y > 0) printf("Quadrant 1\n");
    else if (x < 0 && y > 0) printf("Quadrant 2\n");
    else if (x < 0 && y < 0) printf("Quadrant 3\n");
    else if (x > 0 && y < 0) printf("Quadrant 4\n");
    else printf("On Axis or Origin\n");
    return 0;
}
