// Program to find the length, copy, concatenate, compare, and reverse a string using predefined functions.

#include<stdio.h>
#include<string.h>

int main(){
    char str1[100], str2[100];

    printf("Enter the first string: ");
     scanf("[^\n]%s", str1);

    printf("Enter the second string: ");
     scanf("[^\n]%s", str2);

    int len1 = strlen(str1);
    int len2 = strlen(str2);
    printf("Length of first string: %d\n", len1);
    printf("Length of second string: %d\n", len2);

    char str3[100];
    strcpy(str3, str1);
    printf("Copied string (str3): %s\n", str3);

    char str4[200];
    strcpy(str4, str1);
    strcat(str4, str2);
    printf("Concatenated string (str4): %s\n", str4);


    int cmpResult = strcmp(str1, str2);
    if(cmpResult == 0){
        printf("The two strings are equal.\n");
    } else if(cmpResult < 0){
        printf("The first string is less than the second string.\n");
    } else {
        printf("The first string is greater than the second string.\n");
    }

    
    char reversedStr[100];
    strcpy(reversedStr, str1);
    strrev(reversedStr);
    printf("Reversed first string: %s\n", reversedStr);

   return 0;
}