#include <stdio.h>


int main() {
    int a, b;
    int equal, notEqual, greaterThan, lessThan, greaterThanEqual, lessThanEqual;

    equal = a == b;
    notEqual = a != b;
    greaterThan = a > b;
    lessThan = a < b;
    greaterThanEqual = a >= b;
    lessThanEqual = a <= b;

    printf("Enter value for a: ");
    scanf("%d", &a);
    printf("Enter value for b: ");
    scanf("%d", &b);
    printf("value of a is: %d\n", a);
    printf("value of b is: %d\n", b);
    printf("0 represents false and 1 represents true\n");

    printf("a == b is:%d\n", equal);
    printf("a != b is:%d\n", notEqual);
    printf("a > b is:%d\n", greaterThan);
    printf("a < b is:%d\n", lessThan);
    printf("a >= b is:%d\n", greaterThanEqual);
    printf("a <= b is:%d\n", lessThanEqual);
    return 0;
}