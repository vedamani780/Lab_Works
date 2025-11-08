//1	
/*
#include<stdio.h>
#include<stdbool.h>
int main(){
	int n;
	printf("Enter the value n:");
	scanf("%d",&n);
	int count=0;
	for(int i=1;i<=n;i++){
		if(n%i==0){
			count=1+count;
		}
	}
	if(count==2){
		printf("%d is prime number.",n);
	}else{
		printf("%d is not a prime number.",n);
	}
}*/
//2
#include<stdio.h>
int main(){
	int num,n,a;
	int sum=0;
	printf("Enter a number:");
	scanf("%d",&num);
	n=num;
	while(num>0){
		int r=num%10;
		sum=sum*10+r;
		num=num/10;}
	printf("The reverse num of %d is %d \n",n,sum);
	if(n==sum){
		printf("Given number is palindrome");}
	else{
		printf("It is not palindrome");}
		return 0;
}
//3
/*
#include<stdio.h>
int main(){
	long int fact=1;
	int n;
	printf("Enter n value:");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		fact=fact*i;
	}
	printf("The Factorial of %d is %ld \n",n,fact);
	return 0;
}*/































