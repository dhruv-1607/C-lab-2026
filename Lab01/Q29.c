#include <stdio.h>

int main() {
    int num, original, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    while (num != 0) {
        digit = num % 10;
        reverse = reverse * 10 + digit;
        num = num / 10;
    }

    if (reverse == original)
        printf("%d is a palindrome\n", original);
    else
        printf("%d is NOT a palindrome\n", original);

    return 0;
    
}