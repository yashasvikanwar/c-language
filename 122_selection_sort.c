#include <stdio.h>
int main() {
    int arr[5] = {29, 10, 14, 37, 13}, n = 5;
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) if (arr[j] < arr[minIdx]) minIdx = j;
        int t = arr[minIdx]; arr[minIdx] = arr[i]; arr[i] = t;
    }
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    return 0;
}
