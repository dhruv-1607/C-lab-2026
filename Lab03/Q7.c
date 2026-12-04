//PROGRAM TO READ A 3*3 MATRIX AND FINDOUT MAX AND MIN ELEMENT.

#include<stdio.h>

int main(){

  int i,j,mat[3][3];

    printf("Enter the 3*3 matrix : ");
    for(int i=0;i<3;i++){

        for(int j=0;j<3;j++){
        scanf("%d",&mat[i][j]);
         }
    }

    int Largest = mat[0][0];
    int Minimum = mat[0][0];

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
        if(mat[i][j] > Largest){
            Largest = mat[i][j];
           }

        
         if(mat[i][j] < Minimum){
            Minimum = mat[i][j];
           }
        }
    }
  
    printf("The Largest element is : %d" , Largest);
    printf("The Minimum element is : %d" , Minimum);

    return 0;

}