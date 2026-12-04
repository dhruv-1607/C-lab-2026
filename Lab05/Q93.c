//WRITE A C PROGRAM USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char *ptr;
    int wordCount = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    ptr = str;

    while (*ptr != '\0') {
    
        while (*ptr == ' ' || *ptr == '\n') {
            ptr++;
        }
    
        if (*ptr != '\0') {
            wordCount++;
        
            while (*ptr != ' ' && *ptr != '\n' && *ptr != '\0') {
                ptr++;
            }
        }
    }

    printf("Number of words in the string: %d\n", wordCount);

    return 0;
    
}