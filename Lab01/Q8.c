#include<stdio.h>

int main(){
    int seconds,minutes,hours,days,remaining;
    seconds = 31558150;
    
    days = seconds / 86400;
    remaining = seconds % 86400;

    hours = remaining / 3600;
    remaining = remaining % 3600;

    minutes = remaining / 60;
    seconds = remaining % 60;

    printf("31558150 seconds equals to %d days %d hours %d minutes and %d seconds.", days, hours, minutes, seconds);

    return 0;

}