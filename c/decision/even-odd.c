#include <stdio.h> // File inclusion preprocessor directive (Here we are including stdio.h)

int main(void)
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if(n % 2 == 0)
    {
        printf("Even Number!");
    }
    else
    {
        printf("Odd Number!");
    }

    return 0;
}

