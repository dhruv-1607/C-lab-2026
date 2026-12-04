//Program to count lowercase letters, uppercase letters, digits, and special symbols in a given line of text.

#include <stdio.h>  
#include <string.h>

int main() {  
    char str[100];  
    int lowercaseCount = 0, uppercaseCount = 0, digitCount = 0, specialSymbolCount = 0;  

    printf("Enter a line of text: ");  
    fgets(str, sizeof(str), stdin);

    for (int i = 0; i < strlen(str); i++) { 
         
        char ch = str[i];  
        if (ch >= 'a' && ch <= 'z') {  
            lowercaseCount++;  
        } else if (ch >= 'A' && ch <= 'Z') {  
            uppercaseCount++;  
        } else if (ch >= '0' && ch <= '9') {  
            digitCount++;  
        } else {  
            specialSymbolCount++;  
        }  
    }  

    printf("Lowercase letters: %d\n", lowercaseCount);  
    printf("Uppercase letters: %d\n", uppercaseCount);  
    printf("Digits: %d\n", digitCount);  
    printf("Special symbols: %d\n", specialSymbolCount);  

    return 0;  

}