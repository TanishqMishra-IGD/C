#include <stdio.h>


int main() 
{
    short int age;
    char name[50];
    printf("Enter your age: ");
    scanf("%hd", &age);
    printf("Enter your name: ");
    scanf(" %s", name);
    printf("Hello, my name is %s and I am %d years old.\n", name, age);

    return 0;
}