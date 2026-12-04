//WRITE A C PROGRAM TO SORT THE GIVEN N NUMBER OF STRINGS IN ASCENDING ORDER USING POINTERS.

#include <stdio.h>
#include <string.h>

int main() {
    int n, i, j;
    char str[50][100], temp[100];
    char *ptr[50];

    printf("Enter the number of strings (max 50): ");
    scanf("%d", &n);

    if (n > 50) {
        printf("Number of strings cannot exceed 50.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        scanf("%s", str[i]);
        ptr[i] = str[i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (strcmp(ptr[i], ptr[j]) > 0) {
                char *tempPtr = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = tempPtr;
            }
        }
    }

    printf("\nSorted strings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", ptr[i]);
    }

    return 0;
}