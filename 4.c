#include<stdio.h>
int main(){
	int i,n;
	
	printf("Enter a array size: ");
	scanf("%d",&n);
 
	int arr[n];
	
	for(i=0; i<n ; i++){
		printf("Enter element %d : ",i+1);
		scanf("%d",&arr[i]);
		
}
for(i=0; i<n; i++){
	if( arr[i]>=n)
		printf("%d",arr[i]);
	}
	}
	
