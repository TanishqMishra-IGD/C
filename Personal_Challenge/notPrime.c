#include <stdio.h>


int main() {
    int a, b;

    printf("ENTER A VALUE: ");
    scanf("%d", &a);
    b = a % 2;

    if (b == 0){
        
        printf("%d is not a prime number", a);
    }
    else{
        printf("%d is a prime number", a);
    }

    
    return 0;
}