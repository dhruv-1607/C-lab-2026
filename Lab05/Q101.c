//WRITE A C PROGRAM TO ADD /APPEND INFORMATION TO THE FILE “SVNITSTUDENT.DAT”.

#include <stdio.h>

int main() {
    FILE *file;
    char filename[100];
    int n, i;
    int rollNumber;
    char name[50];
    float totalMarks;

    printf("Enter the filename to append: ");
    scanf("%s", filename);

    file = fopen(filename, "a");
    if (file == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter the number of students to append: ");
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
    printf("Student details appended to %s\n", filename);

    return 0;
}