#include <stdio.h>

int main(void)
{
    int n;
    printf("Input the number (Table to be calculated) : ");
    scanf("%d", &n);

    for (int i = 1; i <= 10; i++)
    {
        printf("%d X %d = %d\n", n, i, n * i);
    }

    return 0;
}