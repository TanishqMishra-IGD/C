#include <stdio.h>


int main() {
    float weight, height;
    float bmi;
    printf("Enter weight in kg : ");
    scanf("%f", &weight);
    printf("Enter height in cm : ");
    scanf("%f", &height);
    height = height / 100;
    bmi = weight / (height * height);
    printf("Your BMI is : %.2f\n", bmi);
    
    return 0;
}