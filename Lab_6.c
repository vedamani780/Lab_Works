//1
/*
#include<stdio.h>
int main(){
	int m,n,o,p;
	printf("Enter the no.of rows and columns for matrixA:");
	scanf("%d %d",&m,&n);
	printf("Enter the no.of rows and columns for matrixB:");
	scanf("%d %d",&p,&o);
	if(m!=p||n!=o){
	printf("Matrix addition is not possible.\n");
	}
	int A[m][n],B[p][o],Add[m][n];
	printf("Enter elements of first matrix \n");
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			scanf("%d",&A[i][j]);
		}
	}
	printf("Enter elements of second matrix:\n");
	for(int i=0;i<p;i++){
		for(int j=0;j<o;j++){
			scanf("%3d", &B[i][j]);
		}
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			Add[i][j]=A[i][j]+B[i][j];
		}
	}
	printf("\n Matrix Addition:\n");
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			printf("%3d", Add[i][j]);
			}
			printf("\n");
		}
	}
*/
//2

#include<stdio.h>
int main(){
	int m,n,o,p;
	printf("No.of rows and columns of the first Matrix:");
	scanf("%d %d",&m,&n);
	printf("No.of Rows and columns of the second Matrix:");
	scanf("%d %d",&p,&o);
	int a[m][n],b[p][o],mul[n][p];
	printf("Enter the elements:\n");
	for(int i=0;i<m;i++){
		for(int j=0;i<n;i++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("Enter the elements:");
	for(int i=0;i<p;i++){
		for(int j=0;j<o;j++){
			scanf("%d",&b[i][j]);
		}
	}
	if(n!=p){
		printf("The Matrix multiplication is not possible.");
	}
	for(int i=0;i<m;i++){
		for(int j=0;j<o;j++){
			mul[i][j]=0;
			for(int k=0;k<n;k++){
				mul[i][j]+=a[i][j]*b[k][j];		
			}
		}
	}
	printf("Matrix after multiplication:\n");
	for(int i=0;i<m;i++){
		for(int j=0;j<o;j++){
			printf("%d \t",mul[i][j]);
		}
		printf("\n");
	}
}


//3
/*
#include<stdio.h>
int main(){
	int rows=4;
	int cols=5,arr[4][5];
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			if(i==0||i==rows-1||j==0||j==cols-1){
				arr[i][j]=1;
			}else{
				arr[i][j]=0;
			}
		}
	}
	for(int i=0;i<cols;i++){
		for(int j=0;j<cols;j++){
			printf("%2d",arr[i][j]);
		}
		printf("\n");
	}
}
*/



















	 
	
	





































