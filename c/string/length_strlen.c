#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int l;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    l = strlen(str);

    printf("The string %s has %d characters.", str, l);

    return 0;
}