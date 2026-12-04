#include<stdio.h>

int main(){

    int n,i = 1;

    printf("Enter the number you want to see the table of : ");
    scanf("%d" , &n);

    printf("The table of %d is:\n" , n);

    while(i<= 10){
        printf("%d * %d = %d \n",n,i, n*i );
   
               i++;
    }

    return 0;

}