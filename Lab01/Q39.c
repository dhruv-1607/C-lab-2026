//PROGRAM TO PRINT 1/1!+2/2!+3/3!+4/4!,………N.

#include <stdio.h>

int main()
{
    int n;
    printf("Enter the value of N : ");
    scanf("%d",&n);
    float sum = 0.0;

    for(int i=1; i<=n; i++){
        int fact = 1;
        for(int j=1; j<=i; j++){
            fact *= j;
        }
        sum += (float)i / fact;
    }

    printf("The sum of the series is : %.2f\n", sum);

    return 0;
    
}