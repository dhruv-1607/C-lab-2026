// Program to read a string and arrange all characters in dictionary order (sorting).

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
     fgets(str, sizeof(str), stdin);

    int len = strlen(str);

  
    for (int i = 0; i < len - 1; i++) {

        for (int j = i + 1; j < len; j++) {

            if (str[i] > str[j]) {
               
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    printf("String in dictionary order: %s\n", str);

    return 0;

}
