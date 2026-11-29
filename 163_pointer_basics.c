#include <stdio.h>
int main() {
    int x = 10, *ptr = &x;
    printf("Value: %d, Address: %p, Deref: %d\n", x, (void*)ptr, *ptr);
    return 0;
}
