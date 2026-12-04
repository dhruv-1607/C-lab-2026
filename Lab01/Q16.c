#include<stdio.h>

int main(){
    int a,b,c;
    int max;
    
    printf("Enter the value of A : ");
    scanf("%d" , &a);

    printf("Enter the value of B : ");
    scanf("%d" , &b);

    printf("Enter the value of C : ");
    scanf("%d" , &c);

    max = a;

    if(b > max) {
        max = b;

    }

    if(c> max){
        max = c;

    }

    printf("The maximum number is: %d", max);

    return 0;
}