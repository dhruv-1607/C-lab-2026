#include <stdio.h>

int main() {

    int base, exp, i;

    long long result = 1;   

    printf("Enter base number: ");
    scanf("%d", &base);

    printf("Enter exponent: ");
    scanf("%d", &exp);

    if (exp < 0) {
        printf("This program handles non-negative exponents only.\n");
        
    }

    for (i = 1; i <= exp; i++) {
        result = result * base;
    }

    printf("%d ^ %d = %lld\n", base, exp, result);

    return 0;
    
}