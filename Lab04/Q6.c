//Program to count the total number of characters and words in a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int charCount = 0, wordCount = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; i < strlen(str); i++) {
        
        char ch = str[i];
        if (ch != ' ') {
            charCount++;
        }
        if (ch == ' ' || ch == '\0') {
            wordCount++;
        }
    }

    if (charCount > 0) {
        wordCount++;
    }

    printf("Total number of characters: %d\n", charCount);
    printf("Total number of words: %d\n", wordCount);

    return 0;

}