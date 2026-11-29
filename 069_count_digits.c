#include <stdio.h>
int main() {
    int n, count = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n == 0) count = 1;
    while (n != 0) { n /= 10; count++; }
    printf("Total digits = %d\n", count);
    return 0;
}
