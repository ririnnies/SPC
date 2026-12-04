#include <stdio.h>

struct distance
{
    int feet;
    int inch;
};

int main()
{
    struct distance d1, d2, d3;

    printf("Enter first distance (feet inches): ");
    scanf("%d %d", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inches): ");
    scanf("%d %d", &d2.feet, &d2.inch);

    d3.feet = d1.feet + d2.feet;
    d3.inch = d1.inch + d2.inch;

    if (d3.inch >= 12)
    {
        d3.inch = d3.inch - 12;
        d3.feet = d3.feet + 1;
    }

    printf("Sum = %d feet %d inches\n", d3.feet, d3.inch);
    return 0;
}
