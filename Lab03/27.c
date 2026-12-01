#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int marks;
};

void readStudents(struct Student s[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Enter roll no: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }
}

void displayAbove500(struct Student s[], int n) {
    int i, found = 0;

    printf("\nStudents with marks greater than 500:\n");
    for (i = 0; i < n; i++) {
        if (s[i].marks > 500) {
            printf("Roll = %d, Name = %s, Marks = %d\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    }

    if (found == 0)
        printf("No student scored above 500.\n");
}

int main() {
    struct Student s[10];

    readStudents(s, 10);
    displayAbove500(s, 10);

    return 0;
}
