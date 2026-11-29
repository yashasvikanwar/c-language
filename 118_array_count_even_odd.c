#include <stdio.h>
int main() {
    int arr[6] = {1, 2, 3, 4, 5, 6}, even = 0, odd = 0;
    for (int i = 0; i < 6; i++) (arr[i] % 2 == 0) ? even++ : odd++;
    printf("Even: %d, Odd: %d\n", even, odd);
    return 0;
}
