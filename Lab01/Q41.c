// READ A NUMBER N AND PRINT FACTOR OF N.(EX 28= 1,2,4,7,14,28)

#include<stdio.h>

int main(){

    int n,i=1;

    printf("Enter a Number : ");
    scanf("%d" , &n);

    printf("The factors of %d are : " , n);

    while(i <= n){
        if(n % i == 0){
        printf("%d " , i);

        }

         i++;
    }

    return 0;

}