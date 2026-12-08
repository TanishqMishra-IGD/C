#include <stdio.h>


int main() {
    int ricePrice, milkPrice, breadPrice;
    int subTotal;
    float gst = 0.18;// 18% GST
    float grandTotal;
    printf("Enter the price of rice: ");
    scanf("%d", &ricePrice);
    printf("Enter the price of milk: ");
    scanf("%d", &milkPrice);
    printf("Enter the price of bread: ");
    scanf("%d", &breadPrice);
    subTotal = ricePrice + milkPrice + breadPrice;
    grandTotal = (subTotal * gst) + subTotal;

    printf("Subtotal: %d\n", subTotal);
    printf("GST %.2f%%\n", gst * 100);
    printf("Grand Total: %.2f\n", grandTotal);
    return 0;
}