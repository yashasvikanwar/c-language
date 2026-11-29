#include <stdio.h>
#define PI 3.14159
int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Circumference = %.2f\n", 2 * PI * r);
    return 0;
}
