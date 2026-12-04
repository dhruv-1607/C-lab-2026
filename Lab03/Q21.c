//WRITE A FUNCTION TO CALCULATE (NCR) FACTORIAL OF A GIVEN NUMBERS. NCR = (!N/(!R*!(N-R))

#include<stdio.h>

int factorial(int num)
{
    int fact = 1;
    for(int i = 1; i <= num; i++)
    {
        fact *= i;
    }
    return fact;
}

int main()
{
    int n, r;
    printf("Enter value of n: ");
    scanf("%d", &n);
    printf("Enter value of r: ");
    scanf("%d", &r);

    if(r > n)
    {
        printf("Invalid input. r should be less than or equal to n.\n");
        return 1;
    }

    int nFact = factorial(n);
    int rFact = factorial(r);
    int nMinusRFact = factorial(n - r);

    int nCr = nFact / (rFact * nMinusRFact);

    printf("C(%d, %d) = %d\n", n, r, nCr);

    return 0;
    
}