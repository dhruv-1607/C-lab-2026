//WRITE A PROGRAM TO FIND LENGTH OF A GIVEN STRING INCLUDING AND EXCLUDING SPACES USING POINTERS.

#include <stdio.h>

int main() {
    char str[100];
    char *ptr = str;
    int length_with_spaces = 0, length_without_spaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0') {
        length_with_spaces++;
        if (*ptr != ' ' && *ptr != '\n') {
            length_without_spaces++;
        }
        ptr++;
    }

    printf("Length of the string including spaces: %d\n", length_with_spaces);
    printf("Length of the string excluding spaces: %d\n", length_without_spaces);

    return 0;
    
}