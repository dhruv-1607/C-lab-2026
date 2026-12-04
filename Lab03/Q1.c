// PROGRAM TO READ N NOS AND FINDOUT MAX AND SECOND MAX.

#include <stdio.h>

int main()
{
    int n;
	
    printf("Enter the number of elements : ");
    scanf("%d",&n);

    int arr[n];
    
    printf("Enter %d desired elements : \n", n);
	for(int i=0; i<n; i++){
		scanf("%d", &arr[i]);
}
    int Largest = arr[0];
    int SecLargest = arr[0];

    for(int i = 1; i<n; i++){
    	if(arr[i] > Largest){
    		SecLargest = Largest;
    		Largest = arr[i];
		}

		else if(arr[i] > SecLargest && arr[i] != Largest && arr[i] < Largest){
			SecLargest = arr[i];
		}
	}
	
	printf("Largest = %d\n", Largest);
    printf("Second Largest = %d\n", SecLargest);

    return 0;
	
}