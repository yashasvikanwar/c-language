#include <stdio.h>
enum TrafficLight { RED, YELLOW, GREEN };
int main() {
    enum TrafficLight signal = GREEN;
    printf("Signal value = %d\n", signal);
    return 0;
}
