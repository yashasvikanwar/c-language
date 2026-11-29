#include <stdio.h>
int main() {
    float km;
    printf("Enter distance in km: ");
    scanf("%f", &km);
    printf("Meters = %.2f, Centimeters = %.2f\n", km * 1000, km * 100000);
    return 0;
}
