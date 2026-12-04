#include <stdio.h>

int main() {
    int num, original, digit, count = 0, sum = 0, temp, i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    temp = num;
    while (temp != 0) {
        temp = temp / 10;
        count++;
    }

    temp = num;

    while (temp != 0) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < count; i++) {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);

    return 0;

}