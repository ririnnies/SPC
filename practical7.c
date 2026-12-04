#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("--- Arithmetic ---\n");
    printf("a + b = %d, a - b = %d, a * b = %d\n", a + b, a - b, a * b);
    printf("a / b = %d, a %% b = %d\n", a / b, a % b);

    printf("--- Relational ---\n");
    printf("a > b: %d, a < b: %d, a == b: %d\n", a > b, a < b, a == b);

    printf("--- Logical ---\n");
    printf("(a>5 && b>5): %d\n", (a > 5 && b > 5));
    printf("(a>5 || b>5): %d\n", (a > 5 || b > 5));
    printf("!(a>5)      : %d\n", !(a > 5));

    printf("--- Assignment ---\n");
    a += 5;
    printf("a += 5 gives a = %d\n", a);

    printf("--- Increment/Decrement ---\n");
    printf("b++ = %d\n", b++);
    printf("++b = %d\n", ++b);
    printf("b-- = %d\n", b--);

    printf("--- Bitwise ---\n");
    printf("6 & 3 = %d, 6 | 3 = %d, 6 ^ 3 = %d\n", 6 & 3, 6 | 3, 6 ^ 3);
    printf("6 << 1 = %d, 6 >> 1 = %d\n", 6 << 1, 6 >> 1);
    return 0;
}
