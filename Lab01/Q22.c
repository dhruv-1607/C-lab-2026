#include<stdio.h>

int main(){

    double fact = 1,n;

    printf("Enter the number you want the factorial of : ");
    scanf("%lf", &n);

    for(double i = 1;i <= n;i++)
    {
        fact *= i;
    }

    printf("The factorial is %lf" , fact);

    return 0;

}