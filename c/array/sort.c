#include <stdio.h>

#define MAX 10

int main(void)
{
    int arr[MAX], n;

    printf("Enter the number of elements [max:%d]: ", MAX);
    scanf("%d", &n);

    if (n > 10)
    {
        printf("Array Index Out of Bound!");
        return 0;
    }

    printf("Enter %d integers below:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] > arr[j])
            {
                int t = arr[i];
                arr[i] = arr[j];
                arr[j] = t;
            }
        }
    }

    printf("The sorted array is:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n", arr[i]);
    }

    return 0;
}