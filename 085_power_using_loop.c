#include <stdio.h>
int main() {
    int base, exp;
    long long res = 1;
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);
    for (int i = 0; i < exp; i++) res *= base;
    printf("Result = %lld\n", res);
    return 0;
}
