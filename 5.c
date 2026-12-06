#include<stdio.h>
int main(){
	int i,n,sum=0,su=0;
	
	printf("Enter a array size: ");
	scanf("%d",&n);
 
	int arr[n];
	
	for(i=0; i<n ; i++){
		printf("Enter element %d : ",i+1);
		scanf("%d",&arr[i]);	
	
	if( arr[i] % 2==0)

	sum= arr[i] + sum ;
	else
	su=su + arr[i];
}
	
	printf("even sum %d \n",sum);
	printf("odd sum %d \n",su);

}
	
