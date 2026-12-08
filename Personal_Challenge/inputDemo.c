#include <stdio.h>


int main() 
{
    int a;
    int b;
    int sum;
    printf("Enter integer value: ");
    scanf("%d", &a);
    printf("Enter integer value: ");
    scanf("%d", &b);
    sum = a + b;
    printf("Sum is %d\n", sum);
    return 0;
}