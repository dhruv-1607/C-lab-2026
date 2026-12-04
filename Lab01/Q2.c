#include <stdio.h>

int main(){
    float marks_physics, marks_chemistry, marks_maths, marks_english, marks_IP, total_marks, percentage;

    printf("Enter the marks obtained in Physics : ");
    scanf("%f" ,&marks_physics);

    printf("Enter the marks obtained in Chemistry : ");
    scanf("%f" ,&marks_chemistry);

    printf("Enter the marks obtained in Maths : ");
    scanf("%f" ,&marks_maths);

    printf("Enter the marks obtained in English : ");
    scanf("%f" ,&marks_english);

    printf("Enter the marks obtained in IP : ");
    scanf("%f" ,&marks_IP);

    total_marks = marks_physics + marks_chemistry + marks_maths + marks_english + marks_IP;

    percentage = (total_marks / 500) * 100;

    printf("\nTotal Marks : %0.2f", total_marks);
    printf("\nPercentage : %0.2f", percentage);

    return 0;
    
}