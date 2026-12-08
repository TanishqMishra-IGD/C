#include <stdio.h>


int main() {
    int num1, num2;
    int product;
    printf("Enter first value: ");
    scanf("%d", &num1);
    printf("Enter second value: ");
    scanf("%d", &num2);
    product = num1 * num2;
    printf("Product is %d", product);

    return 0;
}