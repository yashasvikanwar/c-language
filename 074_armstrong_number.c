#include <stdio.h>
#include <math.h>
int main() {
    int n, orig, rem, digits = 0;
    double sum = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    orig = n;
    for (int t = n; t != 0; t /= 10) digits++;
    for (int t = n; t != 0; t /= 10) {
        rem = t % 10;
        sum += pow(rem, digits);
    }
    if ((int)sum == orig) printf("Armstrong Number\n");
    else printf("Not Armstrong\n");
    return 0;
}
