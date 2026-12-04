#include <stdio.h>

int main(){
    float Fahrenheit, Celsius;

    printf("Temperature in Fahrenheit : ");
    scanf("%f" ,&Fahrenheit);

    Celsius = 5.0 *(Fahrenheit -32) /9.0;

    printf("\nTemperature in Celsius : %0.2f", Celsius);

    return 0;

}