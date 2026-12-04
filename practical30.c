#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], temp;
    int choice, i, j;

    do
    {
        printf("\n1.strlen  2.strcat  3.strcpy\n");
        printf("4.strcmp  5.reverse 6.exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", s1);
                printf("Length = %lu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                strcat(s1, s2);
                printf("Joined string = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%s", s1);
                strcpy(s2, s1);
                printf("Copied string = %s\n", s2);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%s %s", s1, s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", s1);
                for (i = 0, j = strlen(s1) - 1; i < j; i++, j--)
                {
                    temp = s1[i];
                    s1[i] = s1[j];
                    s1[j] = temp;
                }
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
