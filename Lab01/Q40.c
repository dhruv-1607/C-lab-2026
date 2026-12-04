//READ NUMBERS TILL A NEGATIVE NUMBER IS ENTERED AND CALCULATE SUM OF A LIST OF NUMBERS READ

#include<stdio.h>

int main(){

    int number,sum = 0;

    while(1){

        printf("Enter your number : ");
        scanf("%d" , &number);

        if(number >= 0){
        
              sum = sum + number;
        }

        else
        break;

    }

    printf("The sum of all entered numbers is %d" , sum);

    return 0;

}
