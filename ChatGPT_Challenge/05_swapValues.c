#include <stdio.h>


int main() {
    int a = 15;
    int b = 40;
    int c;

    printf("Before Swap \n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    c = a;
    a = b;
    b = c;

    printf("After Swap \n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    
    return 0;
}