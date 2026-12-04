//WRITE A C PROGRAM USING POINTERS TO FIND THE BIGGEST OF GIVEN LIST OF N INTEGERS.

#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    printf("Enter elements of the array:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    int *big = ptr;

    for(i = 1; i < n; i++) {
        if(*(ptr + i) > *big) {
            big = ptr + i;
        }
    }

    printf("The biggest element in the array is: %d\n", *big);

    return 0;

}