#include<stdio.h>

int main(){

    char variable;


    printf("Enter your character : ");
    scanf(" %c" , &variable);
   

    variable >= 'a' && variable <= 'z' ? printf("Given character is a small case letter\n"):printf("Given character is a capital letter\n");
    
    return 0;

}