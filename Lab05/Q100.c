/*A FILE CALLED “SVNITSTUDENT.JAVA” CONTAINS INFORMATION SUCH AS STUDENT ROLL NUMBER, NAME AND
TOTAL MARKS. WRITE A C PROGRAM TO CREATE A FILE TO STORE DETAILS OF N STUDENTS.*/  

#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    int n, i;
    int rollNumber;
    char name[50];
    float totalMarks;

    printf("Enter the filename to create: ");
    scanf("%s", filename);

    file = fopen(filename, "w");
    if (file == NULL) {
        printf("Error creating file.\n");
        return 1;
    }

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &rollNumber);
        printf("Name: ");
        scanf("%s", name);
        printf("Total Marks: ");
        scanf("%f", &totalMarks);

        fprintf(file, "%d %s %.2f\n", rollNumber, name, totalMarks);
    }

    fclose(file);
    printf("Student details saved to %s\n", filename);

    return 0;
}