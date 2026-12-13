
#include <stdio.h>

int main()
{
    int num, sum, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
        num = -num;

    while (num >= 10)
    {
        sum = 0;

        while (num > 0)
        {
            digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }

        num = sum;
    }

    printf("Single digit sum = %d", num);

    return 0;
}
