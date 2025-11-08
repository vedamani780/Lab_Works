//1
/*
#include<stdio.h>
int factorial (int n)
{
	if ( n < 0)
	return -1; 
	if (n == 0)
	return 1;
	return (n * factorial (n -1));
}
void main(){
	int fact=0,n;
	printf("Enter a number:");
	scanf("%d",&n);
	fact=factorial(n);
	printf("\n factorial of given number is %d",fact);
}*/
//fibonacci
/*
#include<stdio.h>
int fibonacci(int n);
int main(){
	int n,i;
	printf("Enter the number of terms:");
	scanf("%d",&n);
	printf("Fibonacci series\n");
	for(i=0;i<n;i++){
		printf("%3d",fibonacci(i));
		}
return 0;}
int fibonacci(int n){
	if(n==0){
		return 0;
		}
	else if(n==1){
		return 1;
		}
	else{
		return fibonacci(n-1)+fibonacci(n-2);
	}	
}*/
//sum of n natural numbers

#include<stdio.h>
int sum(int n);
int main()
{
	int n;
	printf("Enter a positive number:");
	scanf("%d",&n);
	if(n<0){
		printf("Please enter positive number");
	}
	else{
		printf("sum of first %d natural numbers=%d\n",n,sum(n));
		}
		return 0;
	}
	int sum(int n){
		if(n==0){
		return 0;
		}
		else{
		return n+sum(n-1);
		}
}
	
		
