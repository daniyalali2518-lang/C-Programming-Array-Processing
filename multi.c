#include<stdio.h>
int main(){
	int i,j,m,n;
	
	printf("\t\tFirst Box \n");
	printf("Enter the matrix row number: ");
	scanf("%d",&m);
	
	printf("Enter the matrix  column number: ");
	scanf("%d",&n);
	
	int arr[m][n];
	
	
		for(i=0; i<m; i++){
			for(j=0; j<n; j++){
		printf("Enter %d value :", j+1);
		scanf("%d",&arr[i][j]);
			}
			printf("\n");
		}
		
		for(i = 0; i <m; i++){
    		for(j = 0; j <n; j++){
        	printf("%d ", arr[i][j]);
    	}
		printf("\n");}
		
	printf("\t\tSeond Box \n");
	
	int p,q;
	
	printf("Enter the 2nd matrix row number: ");
	scanf("%d",&p);
	
	printf("Enter the 2nd matrix  column number: ");
	scanf("%d",&q);
	
	int brr[p][q];
	
		for(i=0; i<p; i++){
			for(j=0; j<q; j++){
		printf("Enter %d value:", j+1);
		scanf("%d",&brr[i][j]);
			}
			printf("\n");
		}
	
		for(i = 0; i <p; i++){
    		for(j = 0; j <q; j++){
        	printf("%d ", brr[i][j]);
    	}
		printf("\n");}
		
				int cr=n;
				int res[m][q];
		if(n!=p){
			printf("The matrices cannot by multiplied");
		}
		else{
	for(i=0; i<m; i++){
		for(j=0; j<q; j++){			
		res[i][j]=0;

			int k;
			for(k=0; k<cr; k++){
			res[i][j] += arr[i][k] * brr[k][j]; 
			}
		}
	}
}
		printf("\t\tResult Box \n");
			
		for(i=0; i<m; i++){
			for(j=0; j<q; j++){
			printf("%d ", res[i][j]);
			}
	printf("\n");
		
		}
}
