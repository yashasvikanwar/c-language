#include <stdio.h>
int main() {
    int arr[6] = {10, 20, 30, 40, 50, 60}, low = 0, high = 5, key = 40;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) { printf("Found at index %d\n", mid); return 0; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    printf("Not found\n");
    return 0;
}
