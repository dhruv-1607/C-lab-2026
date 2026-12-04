//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS ARMSTRONG OR NOT.

#include<stdio.h>
#include<math.h>

int isArmstrong(int num) {
    int originalNum = num;
    int sum = 0;
    int digits = 0;

    while (num > 0) {
        digits++;
        num /= 10;
    }

    num = originalNum;

    while (num > 0) {
        int digit = num % 10;
        sum += pow(digit, digits);
        num /= 10;
    }

    return (originalNum == sum);

}

int main() {

    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isArmstrong(number)) {
        printf("%d is an Armstrong number.\n", number);
    } 
    else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;

}