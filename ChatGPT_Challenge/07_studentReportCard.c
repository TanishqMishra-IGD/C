#include <stdio.h>


int main() {
    char fName[20], lName[20];
    short int physicsMarks, chemistryMarks, mathsMarks;
    short int totalMarks;
    short int averageMarks;
    printf("Enter your first name: ");
    scanf("%19s", fName);
    printf("Enter your last name: ");
    scanf("%19s", lName);
    printf("Enter your Physics marks: ");
    scanf("%hd", &physicsMarks);
    printf("Enter your Chemistry marks: ");
    scanf("%hd", &chemistryMarks);
    printf("Enter your Maths marks: ");
    scanf("%hd", &mathsMarks);
    totalMarks = physicsMarks + chemistryMarks + mathsMarks;
    averageMarks = totalMarks / 3;
    printf("===== REPORT CARD =====\n");
    printf("Name : %s %s\n", fName, lName);
    printf("Physics   : %hd\n", physicsMarks);
    printf("Chemistry : %hd\n", chemistryMarks);
    printf("Maths     : %hd\n", mathsMarks);
    printf("Total     : %hd\n", totalMarks);
    printf("Average   : %hd\n", averageMarks);
    
    return 0;
}