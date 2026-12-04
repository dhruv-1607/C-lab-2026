/*WRITE A PROGRAM TO CALCULATE THE SQUARE AND CUBE OF AN ENTERED NUMBER USING POINTER OF A
VARIABLE CONTAINING THE ENTERED NUMBER.*/

#include <stdio.h>

int main() {
    int num, square, cube;
    int *ptr = &num;

    printf("Enter a number: ");
    scanf("%d", ptr);

    square = (*ptr) * (*ptr);
    cube = (*ptr) * (*ptr) * (*ptr);

    printf("Square of %d is: %d\n", *ptr, square);
    printf("Cube of %d is: %d\n", *ptr, cube);

    return 0;
    
}