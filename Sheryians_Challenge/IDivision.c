#include <stdio.h>


int main() {
    int num1;
    int num2;
    int division;
    printf("Enter first value: ");
    scanf("%d", &num1);
    printf("Enter second value: ");
    scanf("%d", &num2);
    if (num2 != 0) {
        division = num1 / num2;
        printf("Division is %d\n", division);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }

    return 0;
}