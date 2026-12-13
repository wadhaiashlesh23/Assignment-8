
#include <stdio.h>

int main()
{
    int n, num, i, j, flag;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for (i = 1; i <= n; i++)
    {
        scanf("%d", &num);

        flag = 1;

        if (num <= 1)
            flag = 0;

        for (j = 2; j <= num / 2; j++)
        {
            if (num % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            printf("%d ", num);
    }

    return 0;
}
