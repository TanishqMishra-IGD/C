#include <stdio.h>


int main() {
    int pizza = 299;
    int fries = 149;
    int coke = 59;
    int subtotal = pizza + fries + coke;


    printf("Pizza : %d\n", pizza);
    printf("Fries : %d\n", fries);
    printf("Coke : %d\n", coke);
    printf("Subtotal : $%d\n", subtotal);
    //printf("GST (18%) : IGNORED FOR NOW")
    printf("Grand Total : $%d\n", subtotal);
    return 0;
}