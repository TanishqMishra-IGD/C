#include <stdio.h>


int factorial(int a) {
    if (a == 0 || a == 1) {
        return 1;
    } else {
        return a * factorial(a - 1);

    }
}

int main() {
    int a;

    printf("ENTER A VALUE: ");
    scanf("%d", &a);

    printf("FACTORIAL OF %d IS %d", a, factorial(a));
    return 0;
}