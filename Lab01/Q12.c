#include<stdio.h>

int main(){
    char ascii;

    printf("Enter a character: ");
    scanf( " %c", &ascii);

    int ascii_value = ascii;

    printf("The ASCII value of %c is %d\n", ascii, ascii_value);

    return 0;
    
}