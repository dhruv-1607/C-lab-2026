#include<stdio.h>

int main(){
    char variable;

    printf("Enter a character: ");
    scanf("%c", &variable);

    if(variable >= 'A' && variable <= 'Z') {
        printf("The character is an uppercase letter.\n");
   
    }
     else if (variable >= 'a' && variable <= 'z') {
        printf("The character is a lowercase letter.\n");

    } 
    else if (variable >= '0' && variable <= '9') {
        printf("The character is a digit.\n");

    } 
    else {
        printf("The character is a special character.\n");
    }
    return 0;
}