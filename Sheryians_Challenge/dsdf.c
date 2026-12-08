#include <stdio.h>


int main() {
    char a;
    printf("Enter value for a:");
    scanf(" %c", &a);
    printf("Size of value %c is %d\n", a, sizeof(a));
    return 0;
}