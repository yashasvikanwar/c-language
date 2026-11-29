#include <stdio.h>
int main() {
    int n, orig, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    orig = n;
    while (n > 0) { sum += n % 10; n /= 10; }
    if (orig % sum == 0) printf("Harshad Number\n");
    else printf("Not Harshad Number\n");
    return 0;
}
