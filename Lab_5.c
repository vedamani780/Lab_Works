//1
/*
#include<stdio.h>
int main(){
	int n;
	
	printf("Enter the no.of elments of array/size os array :");
	scanf("%d",&n);
	int arr[100];
	printf("Enter the elements:\n");
	for(int i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	int smallest,largest;
	largest=smallest=arr[0];
	for(int i=1;i<n;i++){
		if(arr[i]>largest){
			largest=arr[i];}
		if(arr[i]<smallest){
			smallest=arr[i];
		}
	}
	printf("Largest=%d \nSmallest=%d",largest,smallest);
}*/
//2
/*
#include<stdio.h>
int main(){
	int i,arr[100],n;
	printf("Enter number of elements:");
	scanf("%d",&n);
	printf("Enter the elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	printf("Duplicate elements are:");
	int found=0;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]=arr[j]){
				printf("%d",arr[i]);
				found=1;
				break;
			}
		}
	}
	if(!found)
		printf("None");
}*/
//3
#include<stdio.h>
int main(){
	int arr[100],n,temp,i;
	printf("Enter no.of elements:");
	scanf("%d",&n);
	printf("Enter elements: \n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	for (int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]>arr[j]){
				temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
	printf("array in sorting order:\n");
	for(int i=0;i<n;i++){
		printf("%3d",arr[i]);
	}
}






























	



























