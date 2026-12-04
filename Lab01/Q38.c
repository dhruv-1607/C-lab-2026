#include<stdio.h>

int main(){

    int i=1,N;

    printf("Enter the value of N : ");
    scanf("%d" , &N);

    while(i<=N){
        printf("%d " , i*i);
        i++;
    }

    return 0;

}