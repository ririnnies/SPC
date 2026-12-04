#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    // type casting
    int x = 7, y = 2;
    char ch = 'A';
    printf("x / y            = %d\n", x / y);
    printf("(float)x / y     = %.2f\n", (float)x / y);
    printf("(int) of 'A'     = %d\n", (int)ch);
    printf("(char) of 98     = %c\n", (char)98);
    return 0;
}
