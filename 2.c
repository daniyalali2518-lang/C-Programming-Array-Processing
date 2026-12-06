#include<stdio.h>
int main(){
	int i,n,product=1;
	
	printf("Enter a array size: ");
	scanf("%d",&n);
 
	int arr[n];
	
	for(i=0; i<n ; i++){
		printf("Enter element %d : ",i+1);
		scanf("%d",&arr[i]);	
	}
	int max=arr[0];
	
	for(i=0; i<n; i++){
	if(arr[i]>max)
	max= arr[i];
}
		printf("Maximum value is: %d", max);
return 0;
}
