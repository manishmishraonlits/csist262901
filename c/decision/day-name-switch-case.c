#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    switch (n)
    {
    case 1:
        printf("Monday!");
        break;
    case 2:
        printf("Tuesday!");
        break;
    case 3:
        printf("Wednesday!");
        break;
    case 4:
        printf("Thursday!");
        break;
    case 5:
        printf("Friday!");
        break;
    case 6:
        printf("Saturday!");
        break;
    case 7:
        printf("Sunday!");
        break;
    default:
        printf("Invalid input");
    }
    return 0;
}

// Time Complexity: O(1)