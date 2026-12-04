Program:
#include <stdio.h>

int main()
{
    int a[20], n, i, j, k, found, printed;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++)
    {
        printed = 0;
        for (k = 0; k < i; k++)         // already reported earlier?
            if (a[k] == a[i])
                printed = 1;
        if (printed == 1)
            continue;
        for (j = i + 1; j < n; j++)
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
    }
    if (found == 0)
        printf("None");
    printf("\n");
    return 0;
}
