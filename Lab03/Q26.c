//WRITE A FUNCTION TO READ LINE OF TEXT AND FIND OUT LENGTH OF STRING.

#include <stdio.h>
#include <string.h>

int length(char str[])
{
    return strlen(str);
}

int main()
{
    char str[100];
    int len;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    len = length(str);

    printf("Length of string = %d", len);

    return 0;

}