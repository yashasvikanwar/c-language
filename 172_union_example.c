#include <stdio.h>
union Data {
    int i;
    float f;
};
int main() {
    union Data d;
    d.i = 10;
    printf("d.i = %d\n", d.i);
    d.f = 22.5;
    printf("d.f = %.2f\n", d.f);
    return 0;
}
