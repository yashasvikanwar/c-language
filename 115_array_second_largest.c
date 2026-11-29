#include <stdio.h>
#include <limits.h>
int main() {
    int arr[5] = {12, 35, 1, 10, 34}, first = INT_MIN, second = INT_MIN;
    for (int i = 0; i < 5; i++) {
        if (arr[i] > first) { second = first; first = arr[i]; }
        else if (arr[i] > second && arr[i] != first) second = arr[i];
    }
    printf("Second Largest = %d\n", second);
    return 0;
}
