#include <stdio.h>
int main() {
    int days, y, w, d;
    printf("Enter total days: ");
    scanf("%d", &days);
    y = days / 365;
    w = (days % 365) / 7;
    d = (days % 365) % 7;
    printf("%d Years, %d Weeks, %d Days\n", y, w, d);
    return 0;
}
