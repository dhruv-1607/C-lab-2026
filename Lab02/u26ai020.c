#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++)
    {
    
        for (int j = 0; j < n - i - 1; j++)
        {
            printf("  ");
        }

    
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", a[j]);
        }

       
        for (int j = i - 1; j >= 0; j--)
        {
            printf("%d ", a[j]);
        }

        printf("\n");
    }

    return 0;
    
}