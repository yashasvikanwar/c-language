#include <stdio.h>
#include <string.h>
int main() {
    char a[20] = "Code", b[20] = "Blocks";
    printf("Len: %zu\n", strlen(a));
    strcat(a, b);
    printf("Cat: %s\n", a);
    return 0;
}
