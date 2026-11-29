#include <stdio.h>
int main() {
    int low, high;
    printf("Enter two intervals: ");
    scanf("%d %d", &low, &high);
    for (int n = low; n <= high; n++) {
        if (n < 2) continue;
        int prime = 1;
        for (int i = 2; i * i <= n; i++) if (n % i == 0) { prime = 0; break; }
        if (prime) printf("%d ", n);
    }
    printf("\n");
    return 0;
}
