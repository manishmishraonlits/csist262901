#include <stdio.h>

int power(int n, int p);

int main(void)
{
    int n = 2, p = 5, res;
    res = power(2, 5);
    printf("%d raised to power %d is %d.", n , p, res);
    return 0;
}

int power(int n, int p)
{
    int pow = 1;

    for(int i=1; i<=p; i++)
    {
        pow = pow * n;
    }

    return pow;
}

