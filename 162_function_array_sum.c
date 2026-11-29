#include <stdio.h>
int arraySum(int arr[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++) s += arr[i];
    return s;
}
int main() {
    int a[4] = {10, 20, 30, 40};
    printf("Sum = %d\n", arraySum(a, 4));
    return 0;
}
