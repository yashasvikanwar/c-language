#include <stdio.h>
#define PI 3.14159
int main() {
    float r, h;
    printf("Enter radius and height: ");
    scanf("%f %f", &r, &h);
    printf("Volume = %.2f\n", PI * r * r * h);
    return 0;
}
