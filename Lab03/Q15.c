//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS EVEN OR ODD.

#include<stdio.h>

int checkEvenOdd(int num) {
    if (num % 2 == 0) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (checkEvenOdd(number)) {
        printf("%d is even.\n", number);

    } 
    else {
        printf("%d is odd.\n", number);
    }

    return 0;

}