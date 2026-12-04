#include<stdio.h>

int main(){

    int a,b,c,max;

    printf("Enter the value of A : ");
    scanf("%d" , &a);

    printf("Enter the value of B : ");
    scanf("%d" , &b);

    printf("Enter the value of C : ");
    scanf("%d" , &c);

    max = (a>b) ? a:b;
    max = (max>c) ? max:c;

    printf("The maximum value is %d" , max);

    return 0;

}