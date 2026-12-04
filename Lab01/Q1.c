
#include<stdio.h>

int main(){
    float rate, time,simple_interest,principal_amount;
    
    printf("Enter the principal amount : ");
    scanf("%f" ,&principal_amount);

    printf("Enter the rate of interest : ");
    scanf("%f" ,&rate);

    printf("Enter the time period(in years) :");
    scanf("%f" ,&time);

    simple_interest = (principal_amount * rate * time) / 100;

    printf("\nSimple Interest : %f", simple_interest);

    return 0;
    
}