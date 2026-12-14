#include <stdio.h>

#define N 5

int main(void)
{
    int arr[N] = {50, 40, 20, 10, 30};
    int key;

    printf("Enter the value of search: ");
    scanf("%d", &key);

    for(int i=0; i<N; i++)
    {
        if(arr[i] == key)
        {
            printf("%d found at index %d.", key, i);
            break;
        }
    }
    return 0;
}