#include <stdio.h>


int main() {
    int num1, num2;
    int difference;
    printf("Enter first value: ");
    scanf("%d", &num1);
    printf("Enter second value: ");
    scanf("%d", &num2);
    difference = num1 - num2;
    printf("Difference is %d\n", difference);

    return 0;
}