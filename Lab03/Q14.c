/*PROGRAM TO READ AN ARRAY AND PRINT THE OCCURRENCE OF ANY PARTICULAR ELEMENT IN
THE ARRAY.*/

#include<stdio.h>

int main()
{
    int a[100], n, i, count = 0, element;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to find its occurrence: ");
    scanf("%d", &element);

    for (i = 0; i < n; i++)
    {
        if (a[i] == element)
        {
            count++;
        }
    }

    printf("The element %d occurs %d times in the array.\n", element, count);

    return 0;
    
}