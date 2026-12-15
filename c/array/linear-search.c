#include <stdio.h>

#define N 5

int main(void)
{
    int arr[N] = {50, 40, 20, 10, 30};
    int key, flag = 0;

    printf("Enter the value of search: ");
    scanf("%d", &key);

    for (int i = 0; i < N; i++)
    {
        if (arr[i] == key)
        {
            printf("%d found at index %d.", key, i);
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("%d not found in the list.", key);
    return 0;
}