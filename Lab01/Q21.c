#include<stdio.h>

int main(){

    int num1,num2,result;
    char op;

    printf("Please Enter the 1st number : ");
    scanf("%d" , &num1);

    printf("Please Enter the 2nd number : ");
    scanf("%d" , &num2);

    printf("Select an operation to perform between the two numbers : ");
    scanf(" %c" , &op);

    switch (op)
    {
    case '+' :
    result = num1 + num2;
    printf("The addition of these numbers is %d" , result);
        break;

    case '-' :
    result = num1 - num2;
    printf("The subtraction of these numbers is %d" , result);
        break; 

    case '/' :
    result = num1 / num2;
    printf("The division of these numbers is %d" , result);
        break;     
        
    case '*' :
    result = num1 * num2;
    printf("The multiplication of these numbers is %d" , result);
        break;     

    case '%' :
    result = num1 % num2;
    printf("The remainder when num2 is divided from num1 is %d" , result);
        break;     
        
        
    default:
        break;
    }

    return 0;

}