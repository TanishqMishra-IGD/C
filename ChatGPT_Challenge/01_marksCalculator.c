#include <stdio.h>


int main() {
    int maths = 85, physics = 92, chemistry = 78;
    int totalMarks = maths + physics + chemistry;
    int averageMarks = totalMarks / 3;

    
    printf("Maths: %d\n", maths);
    printf("Physics: %d\n", physics);
    printf("Chemistry: %d\n", chemistry);
    printf("Total = %d\n", totalMarks);
    printf("Average = %d\n", averageMarks);
    return 0;
}