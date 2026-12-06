#include<stdio.h>
int main(){
	int i,n;
	
	printf("Enter a number of students: ");
	scanf("%d",&n);

	int arr[n];
	
	for(i=0; i<n ; i++){
		printf("Enter %d students marks : ",i+1);
		scanf("%d",&arr[i]);	
	}
	for(i=0; i<n; i++){
		if(arr[i] < 35)
		printf("Roll no is less 35marks : %d \n", i);
	}
	
	return 0;
}
