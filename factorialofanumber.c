#include<stdio.h>
void main(){
	int n,i;
	printf("enter a number: ");
	scanf("%d",&n);
	long int fact=1;
	for(i=n;i>=1;i--){
		fact=fact*i;
	}
	printf("Result = %ld",fact);
}
