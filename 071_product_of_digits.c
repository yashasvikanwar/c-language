#include <stdio.h>
int main() {
    int n, prod = 1;
    printf("Enter an integer: ");
    scanf("%d", &n);
    while (n != 0) { prod *= n % 10; n /= 10; }
    printf("Product of digits = %d\n", prod);
    return 0;
}
