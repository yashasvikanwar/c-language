#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "dcba";
    int n = strlen(str);
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (str[i] > str[j]) { char t = str[i]; str[i] = str[j]; str[j] = t; }
    printf("Sorted: %s\n", str);
    return 0;
}
