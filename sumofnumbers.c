#include<stdio.h>
void main(){
	long int num;
	printf("enter a number");
	scanf("%ld",&num);
	long int sum=0;
	while(num>0){
		sum=0;
		long int ld=num%10;
		sum=num/10;
		num=num/10;
	}
	num=sum;
	printf("sum of numbers=%ld",sum);
}
