#include <stdio.h>


int main() {
    char a ;
    
    printf("Enter a character value of a :");
    scanf("%c", &a);
    printf("Size of value of a character is : %lu", sizeof(a));

    return 0;
}