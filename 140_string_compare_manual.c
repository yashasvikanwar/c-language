#include <stdio.h>
int main() {
    char s1[] = "apple", s2[] = "apple";
    int i = 0, equal = 1;
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) { equal = 0; break; }
        i++;
    }
    printf(equal ? "Strings are Equal\n" : "Not Equal\n");
    return 0;
}
