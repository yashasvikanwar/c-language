#include <stdio.h>
#define PI 3.14159
int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Volume = %.2f\n", (4.0 / 3.0) * PI * r * r * r);
    return 0;
}
