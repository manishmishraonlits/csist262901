#include <stdio.h>
#include <string.h>

int main(void)
{
    char fname[30], lname[30], flname[60];

    printf("Enter your first name: ");
    scanf("%s", fname);

    printf("Enter your last name: ");
    scanf("%s", lname);

    strcpy(flname, fname);
    strcat(flname, " ");
    strcat(flname, lname);

    printf("Your full name is: %s", flname);

    return 0;
}