#include <stdio.h>
int main() {
    char str[] = "Learn C programming step by step";
    int words = 1;
    for (int i = 0; str[i]; i++) if (str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\0') words++;
    printf("Words = %d\n", words);
    return 0;
}
