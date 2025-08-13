#include <stdio.h>
int main() {
    float a = 5.5, b = 2.0;
    if(b != 0)
        printf("%.2f", a / b);
    else
        printf("Division by zero not allowed");
    return 0;
}
