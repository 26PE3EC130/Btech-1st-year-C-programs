#include <stdio.h>

int main()
{
    int n, i = 2, count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1)
    {
        printf("Not a Prime Number");
    }
    else
    {
        while(i <= n / 2)
        {
            if(n % i == 0)
            {
                count++;
                break;
            }

            i++;
        }

        if(count == 0)
        {
            printf("Prime Number");
        }
        else
        {
            printf("Not a Prime Number");
        }
    }

    return 0;
}