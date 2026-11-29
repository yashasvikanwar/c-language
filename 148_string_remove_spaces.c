#include <stdio.h>
int main() {
    char str[] = "C is fun";
    int j = 0;
    for (int i = 0; str[i]; i++) if (str[i] != ' ') str[j++] = str[i];
    str[j] = '\0';
    printf("%s\n", str);
    return 0;
}
