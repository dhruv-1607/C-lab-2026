#include<stdio.h>

int main(){

    int marks_math,marks_physics,marks_chemistry,marks_english,marks_CS;

    printf("Enter marks in Mathematics: ");
    scanf("%d",&marks_math);

    printf("Enter marks in Physics: ");
    scanf("%d",&marks_physics);

    printf("Enter marks in Chemistry: ");
    scanf("%d",&marks_chemistry);

    printf("Enter marks in English: ");
    scanf("%d",&marks_english);

    printf("Enter marks in Computer Science: ");
    scanf("%d",&marks_CS);

    int total_marks = marks_math + marks_physics + marks_chemistry + marks_english + marks_CS;

    float percentage = (total_marks / 500.0) * 100;

    if(percentage >=90){
        printf("Grade: A\n");
    }
    else if (percentage >=80){
        printf("Grade : B\n");
    }
    else if (percentage >=70){
        printf("Grade : C\n");
    }
    else if (percentage >=60){
        printf("Grade : D\n");
    }
    else if (percentage >=50){
        printf("Grade : E\n");
    }
    else{
        printf("Grade : F\n");
    }

    printf("Total Marks obtained: %d\n", total_marks);
    printf("Percentage obtained: %.2f%%\n", percentage);
    
    return 0;
}