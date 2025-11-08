//
/*
#include<stdio.h>
#include<string.h>
int main(){
	char s[5][20];
	int i;
	for(i=0;i<5;i++){
		printf("Enter a string:%d",i+1);
		scanf("%19s",s[i]);
	}
	printf("\n you entered:\n");
	for(i=0;i<5;i++){
		printf("s[%d]=%s \n",i,s[i]);
	}
}*/
//2
/*
#include<stdio.h>
#include<string.h>
int main(){
	char str[50];
	int i,j,n=0;
	char temp;
	printf("Enter a string:");
	scanf("%s",str);
	i=0;
	while(str[i]!='\0'){
		n++;
		i++;}
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(str[i]>str[j]){
				temp=str[i];
				str[i]=str[j];
				str[j]=temp;
			}
		}
	}
	printf("String after sorting characters=%s\n",str);
}*/
//3
/*
#include<stdio.h>
#include<string.h>
int main(){
	int n;
	printf("enter the number of names:\n");
	scanf("%d",&n);
	char names[50][100];
	char longest[50];
	int maxlength=0;
	printf("enter %d names:\n",n);
	for(int i=0;i<n;i++){
		scanf("%s",names[i]);
		int length=strlen(names[i]);
		if(length>maxlength){
			maxlength=length;
			strcpy(longest,names[i]);
		}
	}
	printf("the longest name is %s \n",longest);
	printf("length=%d\n",maxlength);
}*/
//4

#include<stdio.h>
#include<string.h>
int main(){
	char str[50];
	int i;
	int a=0;i=0;
	printf("enter the string:");
	scanf("%s",str);
	while(str[i]='\0'){
		i++;
		a++;}
	printf("count of words str:%d\n",a);
}































