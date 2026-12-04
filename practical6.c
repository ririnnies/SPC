#include <stdio.h>

int main()
{
    int a = 17, b = 5;

    printf("char          : %zu byte\n", sizeof(char));
    printf("short int     : %zu bytes\n", sizeof(short int));
    printf("int           : %zu bytes\n", sizeof(int));
    printf("long int      : %zu bytes\n", sizeof(long int));
    printf("unsigned int  : %zu bytes\n", sizeof(unsigned int));
    printf("float         : %zu bytes\n", sizeof(float));
    printf("double        : %zu bytes\n", sizeof(double));

    printf("\na + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}
