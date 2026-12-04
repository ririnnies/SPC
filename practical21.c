#include <stdio.h>

int g = 100;                    // global variable

void counter()
{
    auto int a = 0;             // auto: reset on every call
    static int s = 0;           // static: remembers its value
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    extern int g;               // extern: uses the global g
    register int i;             // register variable

    for (i = 1; i <= 3; i++)
        counter();

    printf("extern g = %d\n", g);
    return 0;
}
