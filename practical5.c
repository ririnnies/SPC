#include <stdio.h>
#define MAX 100

int total_marks = 300;          // global variable

int main()
{
    int age = 18;               // local variable
    float percentage = 85.5;
    char grade = 'A';
    const float PI = 3.14;      // constant

    printf("Age         : %d\n", age);
    printf("Percentage  : %.1f\n", percentage);
    printf("Grade       : %c\n", grade);
    printf("Constant PI : %.2f\n", PI);
    printf("MAX         : %d\n", MAX);
    printf("Global var  : %d\n", total_marks);
    return 0;
}
