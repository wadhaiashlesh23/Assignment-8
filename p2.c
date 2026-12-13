
#include <stdio.h>

int main()
{
    int num1, num2, i, j, flag, temp;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num1 > num2)
    {
        temp = num1;
        num1 = num2;
        num2 = temp;
    }

    printf("Prime numbers are:\n");

    for (i = num1; i <= num2; i++)
    {
        flag = 1;

        if (i <= 1)
            flag = 0;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            printf("%d ", i);
    }

    return 0;
}
