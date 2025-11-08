//1
/*#include<stdio.h>
void main() // Main function
{
printf("Hello World!"); // output function
}*/
//2
/*
#include<stdio.h>
int main()
{
	int a,b;
	printf("Enter two Numbers:");
	scanf("%d%d",&a,&b);
	printf("The sum of two numbers is %d\n",a+b);
	return 0;
}
*/
//3
#include<stdio.h>
int main(){
	int a,b,temp;
	printf("Enter the value of a and b in swapping:");
	scanf("%d%d",&a,&b);
	printf("Before swapping the value a is %d and b is %d\n",a,b);
	temp=a;
	a=b;
	b=temp;
	printf("After swapping the value a is %d and b is %d",a,b);
}
