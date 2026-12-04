#include<stdio.h>

int main(){
    int hours,minutes,seconds,total_seconds;

    printf("Enter Hours :");
    scanf("%d",&hours);

    printf("Enter Minutes :");
    scanf("%d",&minutes);

    printf("Enter Seconds :");
    scanf("%d",&seconds);

    total_seconds = hours * 3600 + minutes * 60 + seconds;

    printf("Total seconds : %d",total_seconds);

    return 0;

}