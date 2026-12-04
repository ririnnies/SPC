#include <stdio.h>

int main()
{
    int i, a = 0, b = 1, next, n, sum = 0;

    // (a) first 10 Fibonacci numbers
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) sum of even numbers till N
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        if (i % 2 == 0)
            sum = sum + i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("Using break and continue: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;           // skip 3
        if (i == 7)
            break;              // stop at 7
        printf("%d ", i);
    }

    i = 1;
    printf("\nUsing goto: ");
    print:
    printf("%d ", i);
    i++;
    if (i <= 5)
        goto print;
    printf("\n");
    return 0;
}
