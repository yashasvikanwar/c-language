#include <stdio.h>
int main() {
    FILE *src = fopen("sample.txt", "r"), *dest = fopen("copy.txt", "w");
    char ch;
    if (!src || !dest) return 1;
    while ((ch = fgetc(src)) != EOF) fputc(ch, dest);
    fclose(src); fclose(dest);
    printf("File copied.\n");
    return 0;
}
