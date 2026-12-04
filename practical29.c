#include <stdio.h>

struct employee
{
    int id;
    char name[15];
    float salary;
};

struct team
{
    int id[5];
    float salary[5];
};

int main()
{
    int i;

    // 1. array of structures
    struct employee emp[5] = {
        {101, "Akshita", 30000}, {102, "Riya", 28000},
        {103, "Aman", 35000},    {104, "Neha", 32000},
        {105, "Karan", 27000}
    };

    // 2. array within a structure
    struct team t = {{201, 202, 203, 204, 205},
                     {25000, 26000, 27000, 28000, 29000}};

    printf("Array of structures:\n");
    for (i = 0; i < 5; i++)
        printf("%d  %-10s %.0f\n", emp[i].id, emp[i].name, emp[i].salary);

    printf("\nArray within a structure:\n");
    for (i = 0; i < 5; i++)
        printf("%d  %.0f\n", t.id[i], t.salary[i]);
    return 0;
}
