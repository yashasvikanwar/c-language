#include <stdio.h>
#include <string.h>
int main() {
    char str[] = "madam";
    int l = 0, r = strlen(str) - 1, pal = 1;
    while (l < r) if (str[l++] != str[r--]) { pal = 0; break; }
    printf(pal ? "Palindrome\n" : "Not Palindrome\n");
    return 0;
}
