#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    printf("The factors of %d are: 1 ", n);
    for (int i = 2; i <= n/2; i++)
    {
        if (n % i == 0)
        {
            printf("%d ", i);
        }
    }

    printf("%d", n);
    return 0;
}

// Time complexity: O(n/2)