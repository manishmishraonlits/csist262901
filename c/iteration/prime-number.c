#include <stdio.h>

int main(void)
{
    int n, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    for (int i = 2; i <= n/2; i++)
    {
        if (n % i == 0)
        {
            count++;
        }

        printf("Iteration # %d\n", i);
    }

    if(count == 0)
    {
        printf("Prime Number");
    }
    else
    {
        printf("Not a Prime Number");
    }

    return 0;
}

// Time complexity: O(n/2)