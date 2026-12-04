//PROGRAM TO REVERSE AN ARRAY.

#include<stdio.h>

int main(){
    int i,n;
    
    printf("Enter the number of elements : ");
    scanf("%d" , &n);

    int arr[n];
	
	printf("Enter %d desired elements : " , n);

	for(int i=0; i<n; i++){
		scanf("%d", &arr[i]);
	}

    printf("The reversed array is : ");

    for(i = n - 1;i >= 0;i--){
        printf("%d " , arr[i]);
    }

    return 0;

}