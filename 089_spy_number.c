#include <stdio.h>
int main() {
    int n, sum = 0, prod = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n > 0) { int d = n % 10; sum += d; prod *= d; n /= 10; }
    if (sum == prod) printf("Spy Number\n");
    else printf("Not Spy Number\n");
    return 0;
}
