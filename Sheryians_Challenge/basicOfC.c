#include <stdio.h>//Boiler Plate starts here(this code is always required to write a C program)
/*  printf is used to print output on the screen  
    Format specifier:-
    %d or %i for integers(4)
    %s/%c for strings/characters(1)
    %ld or %li for long integers(8)
    %f for float values(4)
    %Lf for long float or double values(8)
    long is a data type which stores long integer values
    to declare a variable - dataType variableName = value;
    char is a data type which stores character values
    int is a data type which stores integer values 
*/
int main() {
    
    int age = 18;
    char * countryNumber = "+91";
    char * phoneNumber = "7983068410";
    char * name = "Tanishq Mishra";

    printf("My name is \"%s\"\n", name);
    printf("I am \'%i\' years old\n", age);
    printf("My phone number is %s \"%s\"\n", countryNumber, phoneNumber);
    return 0;
}//Boiler Plate ends here