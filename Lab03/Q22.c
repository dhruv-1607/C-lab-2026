//WRITE A FUNCTION TO READ AN ARRAY AND FOUND OUT MAXIMUM.

#include <stdio.h>

void findMaximum(int arr[], int size) {

    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("The maximum value in the array is: %d\n", max);

}

int main() {

    int size;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d elements of the array:\n", size);
    
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    findMaximum(arr, size);

    return 0;

}