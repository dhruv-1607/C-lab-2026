/*95)WRITE A C PROGRAM TO DECLARE A STRUCTURE WITH DATA MEMBERS EMPLOYEE NUMBER ,EMPLOYEE NAME
AND BASIC PAY OF THE EMPLOYEE. DECLARE A STRUCTURE POINTER AND AN ARRAY EMPLOY WITH 50 ELEMENTS
.THE PROGRAM SHOULD READ ‘N’ EMPLOYEE DETAILS AND PRINT THE LIST OF ALL EMPLOYEE ALONG WITH THE BASIC
A PAY*/

#include <stdio.h>
#include <stdlib.h>

struct Employee {
    int empNumber;
    char empName[50];
    float basicPay;
};

int main() {
    struct Employee employ[50];
    struct Employee *ptr;
    int n, i;

    printf("Enter the number of employees (max 50): ");
    scanf("%d", &n);

    if (n > 50) {
        printf("Number of employees cannot exceed 50.\n");
        return 1;
    }

    ptr = employ;

    for (i = 0; i < n; i++) {
        printf("Enter details for employee %d:\n", i + 1);
        printf("Employee Number: ");
        scanf("%d", &ptr->empNumber);
        printf("Employee Name: ");
        scanf("%s", ptr->empName);
        printf("Basic Pay: ");
        scanf("%f", &ptr->basicPay);
        ptr++;
    }

    printf("\nList of Employees:\n");
    printf("Emp Number\tEmp Name\tBasic Pay\n");
    for (i = 0; i < n; i++) {
        printf("%d\t\t%s\t\t%.2f\n", employ[i].empNumber, employ[i].empName, employ[i].basicPay);
    }

    return 0;
    
}