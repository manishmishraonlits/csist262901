#include <stdio.h>

int main(void)
{
    int f1 = 0, f2 = 1, fn, n;

    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    if(n<=0)
    {
        printf("Invalid Input!");
        return 0;
    }
    
    if(n==1)
    {
        printf("0" );
        return 0;
    }
    
    if(n>=2)
        printf("0, 1");

    for(int i=3; i<=n; i++)
    {
        fn = f1 + f2;
        f1 = f2;
        f2 = fn;
        printf(", %d", fn);
    }

    return 0;
}