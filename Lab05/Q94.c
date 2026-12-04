/*WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS.FOR
EXAMPLE*/

#include <stdio.h>

int main() {
    char str[100], revStr[100];
    char *ptr1, *ptr2;
    int length = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr1 = str;
    while (*ptr1 != '\0') {
        length++;
        ptr1++;
    }

    ptr1 = str + length - 1;
    ptr2 = revStr;

    while (length > 0) {
        *ptr2 = *ptr1;
        ptr2++;
        ptr1--;
        length--;
    }
    *ptr2 = '\0';

    printf("Reversed string: %s\n", revStr);

    return 0;

}