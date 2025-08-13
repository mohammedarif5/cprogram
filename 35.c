#include <stdio.h>
int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if(b != 0)
        printf("%d", a % b);
    else
        printf("Division by zero not allowed");
    return 0;
}
