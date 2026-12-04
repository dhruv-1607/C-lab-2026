#include<stdio.h>

int main(){
    int marks_mathematics,marks_physics,marks_chemistry,marks_entrance,cutoff_marks;

    printf("Enter marks in mathematics(out of 200): ");
    scanf("%d",&marks_mathematics);

    printf("Enter marks in physics(out of 200): ");
    scanf("%d",&marks_physics);

    printf("Enter marks in chemistry(out of 200): ");
    scanf("%d",&marks_chemistry);

    printf("Enter marks in entrance exam(out of 100): ");
    scanf("%d",&marks_entrance);

    cutoff_marks = marks_mathematics/2 + marks_physics/2 + marks_chemistry/2 + marks_entrance;

    printf("Cutoff marks: %d",cutoff_marks);

    return 0;
    
}