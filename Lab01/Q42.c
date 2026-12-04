#include <stdio.h>

int main() {
    int n,i, result = 1;
    

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 1) {
        result = 0;
    } 
    
    else {
        for (i = 2; i <= n / 2; i++) {
            if (n % i == 0) {
                result = 0;
                break;
            }
        }
    }

    if (result == 1){
        printf("%d is a Prime number.\n", n);
    }

    
    else{
        printf("%d is a composite number.\n", n);
    }

    return 0;

}