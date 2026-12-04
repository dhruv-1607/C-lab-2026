//PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS.

#include <stdio.h>

int main()
{
    int a[10], b[10];

    for(int i = 0; i < 10; i++)
    {
        printf("Enter element %d of first array : ", i + 1);
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < 10; i++)
    {
        printf("Enter element %d of second array : ", i + 1);
        scanf("%d", &b[i]);
    }

    for(int i = 0; i < 10; i++)
    {
        int temp = a[i];
        a[i] = b[i];
        b[i] = temp;
    }

    printf("After swapping:\n");
    printf("First array: ");
    for(int i = 0; i < 10; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\nSecond array: ");
    for(int i = 0; i < 10; i++)
    {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
    
}