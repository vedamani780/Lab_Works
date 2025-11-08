//1
/*
#include<stdio.h>
int main(){
	int cost;
	printf("Enter the price of item:");
	scanf("%d",&cost);
	if(cost<=5000){
	printf("cost of the item is %d",cost);}
	else{
	printf("The cost of item is %d",cost-(cost/100)*10);}
	return 0;
}*/
//2
/*
#include<stdio.h>
int main(){
	int Pin;
	float amount;
	printf("Enter the amount:");
	scanf("%f",&amount);
	printf("Enter the Pin:");
	scanf("%d",&Pin);
	if(Pin==1234){
		if(amount<5000){
			printf("The Balance in your account is %f.",(5000-amount));
		}else{
			printf("Insufficient Amount");
		}
	}else{
		printf("Enter the right Pin");
	}
}*/
//3
#include<stdio.h>
int main(){
	float JPY=0.56;
	int USD=83;
	int EUP=91;
	int GBP=107;
	int amount;
	printf("Enter the amount:");
	scanf("%d",&amount);
	int choice;
	printf("enter the number 1-4 :");
	scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("The USD in Indian currency %d",amount*USD);
			break;
		case 2:
			printf("The EUP Indian currency %d",amount*EUP);
			break;
		case 3:
			printf("The GBP in Indian currency %d",amount*GBP);
			break;
		case 4:
			printf("The JPY in Indian currency %f",amount*JPY);
			break;
		default:
			printf("Enter valid choice");
		}
}
	

	

