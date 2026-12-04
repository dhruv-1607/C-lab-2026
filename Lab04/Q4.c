//Program to convert a lowercase string into uppercase

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a lowercase string: ");
     scanf("%s", str);

    for (int i = 0; i < strlen(str); i++) {
        
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        }
    }

    printf("Uppercase string: %s\n", str);

   return 0;

}