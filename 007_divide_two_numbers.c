#include <stdio.h>
int main() {
    float a, b;
    printf("Enter numerator and denominator: ");
    scanf("%f %f", &a, &b);
    if (b != 0) printf("Quotient = %.2f\n", a / b);
    else printf("Division by zero error!\n");
    return 0;
}
