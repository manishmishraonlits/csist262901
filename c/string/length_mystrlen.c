#include <stdio.h>

int mystrlen(const char *str); // Function declaration/prototype

int main(void)
{
    char str[100];
    int l;

    printf("Enter a string: "); // function call
    scanf("%[^\n]", str);

    l = mystrlen(str);      // function call

    printf("The string %s has %d characters.", str, l);

    return 0;
}

// Function Definition
int mystrlen(const char *str)
{
    int i= 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}
