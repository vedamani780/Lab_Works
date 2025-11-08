//2
/*
#include<stdio.h>
int main(){
	char s='A';
	for(int i=1;i<=5;i++){
		for(int j=1;j<=i;j++){
			printf("%2c",s++);
		}
		printf("\n");
	}
	return 0;
	}*/
//3
/*
#include<stdio.h>
int main(){
	int j,s;
	char ch;
	for(int i=1;i<=4;i++){
		for(s=4;s>i;s--){
			printf(" ");
		}
		ch='A';
		for( j=1;j<=i;j++){
			printf("%3c",ch);
			ch++;
		}
		printf("\n");
	}
}*/
//1
#include<stdio.h>
int main(){
	int coef=1;
	for(int i=0;i<=4;i++){
		for(int sp=4;sp>=i;sp--){		
			printf(" ");
		}for(int j=0;j<=i;j++){
			if(i==0 || j==0){
				coef=1;
			}else{
				coef=coef*((i-j)+1)/j;
			}
			printf(" %d",coef);
		}
		printf("\n");
	}
			
}





























	
