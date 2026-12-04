/*PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDITION OF THOSE ARRAYS INTO
THIRD.*/

#include <stdio.h>

int main()
{
    int a[10],b[10],c[20];

    for(int i=0;i<10;i++){

        printf("Enter %d element of first array : ",i+1);
        scanf("%d",&a[i]);
    }

    for(int i=0;i<10;i++){
        printf("Enter %d element of second array : ",i+1);
        scanf("%d",&b[i]);
    }

    for(int i=0;i<10;i++)
        c[i]=a[i];

    for(int i=0;i<10;i++)
        c[i+10]=b[i];

    for(int i=0;i<20;i++)
        printf("%d ",c[i]);

    return 0;
    
}