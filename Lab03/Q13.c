//PROGRAM TO PERFORM LINEAR SEARCH ON AN ARRAY.

#include <stdio.h>

int main()
{
    int arr[5];
    int key;

    printf("Enter the elements of the array:\n");
    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element you want to find: ");
    scanf("%d", &key);

    for(int i = 0; i < 5; i++)
    {
        if(arr[i] == key)
        {
            printf("Key Found\n");
            return 0;
        }
    }

    printf("Key Not Found\n");

    return 0;

}