#include<stdio.h>
void main(){
	int num;
	printf("enter a number: ");
	scanf("%d",&num);
	int sum=0;
	while(num>0){
		int lastDigit =num%10;
	sum=sum+lastDigit;
	num=num/10;
	}
	printf("sum of product=%d",sum);
}
