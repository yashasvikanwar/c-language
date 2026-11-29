#include <stdio.h>
int main() {
    float basic, hra, da;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = 0.20 * basic;
    da = 0.40 * basic;
    printf("Gross Salary = %.2f\n", basic + hra + da);
    return 0;
}
