#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, sum = 0, power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp = temp / 10)
        count++;                        // count the digits

    for (temp = num; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++)
            power = power * digit;
        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
