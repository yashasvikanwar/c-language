#include <stdio.h>
struct Book {
    char title[30];
    float price;
};
int main() {
    struct Book b[2] = {{"C Basics", 250.0}, {"Data Structures", 400.0}};
    for (int i = 0; i < 2; i++) printf("%s - %.2f\n", b[i].title, b[i].price);
    return 0;
}
