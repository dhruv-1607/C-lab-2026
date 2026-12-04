#include<stdio.h>

int main(){
    int a,b,c,max;

    printf("Enter the value of A : ");
    scanf("%d" , &a);

    printf("Enter the value of B : ");
    scanf("%d" , &b);

    printf("Enter the value of C : ");
    scanf("%d" , &c);

    if(a >= b && a >= c){
        printf("The Maximum value is A which is %d" , a);
    }
    else if(b >= a && b >= c){
        printf("The Maximum value is B which is %d" , b);
    }
    else
        printf("The maximum value is C which is %d" , c);
        
        return 0;

}