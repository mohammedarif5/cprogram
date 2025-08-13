#include <stdio.h>
int main() {
    int n = 456;
    int tens = (n / 10) % 10;
    int units = n % 10;
    printf("Tens: %d, Units: %d", tens, units);
    return 0;
}

