#include <stdio.h>
#define PI 3.14
#define SQUARE(x) ((x) * (x))

int main()
{
    float r = 5, area;

    area = PI * SQUARE(r);       // area of circle
    printf("Radius = %.1f\n", r);
    printf("Area   = %.2f\n", area);

    // printf("This line is a comment, so it is not printed\n");
    return 0;
}
