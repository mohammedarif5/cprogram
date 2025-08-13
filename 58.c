#include <stdio.h>
int main() {
    int num;
    scanf("%d", &num);
    if(num >= -9 && num <= 9)
        printf("Single Digit");
    else if(num >= -99 && num <= 99)
        printf("Double Digit");
    else
        printf("More than Two Digits");
    return 0;
}
