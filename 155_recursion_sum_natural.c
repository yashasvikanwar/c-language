#include <stdio.h>
int sumN(int n) { return (n == 0) ? 0 : n + sumN(n - 1); }
int main() {
    printf("Sum = %d\n", sumN(10));
    return 0;
}
