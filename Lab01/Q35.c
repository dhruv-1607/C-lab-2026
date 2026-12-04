#include<stdio.h>

int main(){

    int n, digit , sum = 0;

   printf("Enter a number : ");
   scanf("%d" , &n);


   while(n>=10){

    sum = 0;

    while(n != 0){

        digit = n % 10;
        sum = sum + digit;
        n = n/10;

    }

    n = sum;

   }

   printf("The single digit sum of the digits of the number is : %d" , n);

    return 0;
    
}