#include <stdio.h>
#include <stdlib.h>
int main() {
    int *p = (int*)calloc(2, sizeof(int));
    p = (int*)realloc(p, 4 * sizeof(int));
    p[2] = 30; p[3] = 40;
    for (int i = 0; i < 4; i++) printf("%d ", p[i]);
    free(p);
    return 0;
}
