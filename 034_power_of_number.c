#include <stdio.h>
#include <math.h>
int main() {
    double base, exp;
    printf("Enter base and exponent: ");
    scanf("%lf %lf", &base, &exp);
    printf("Result = %.2lf\n", pow(base, exp));
    return 0;
}
