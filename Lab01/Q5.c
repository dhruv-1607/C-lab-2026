#include<stdio.h>

int main(){
    int a,b,c;
    
    printf("Enter the Value of a : ");
    scanf("%d" , &a);

    printf("enter the Value of b : ");
    scanf("%d" , &b);

    printf("Before swapping the two numbers a = %d and b = %d \n" , a , b);

    c = a;
    a = b;
    b = c;

    printf("After swapping the two numbers a = %d and b = %d" , a , b);

    return 0;

}