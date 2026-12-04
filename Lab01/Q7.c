#include <stdio.h>

int main(){
    float Base, Height, Area;

    printf("Enter the Base of Triangle : ");
    scanf("%f" ,&Base);

    printf("Enter the Height of Triangle : ");
    scanf("%f" ,&Height);

    Area = 0.5 * Base * Height;

    printf("\nArea of Triangle : %0.2f", Area);

    return 0;
    
}