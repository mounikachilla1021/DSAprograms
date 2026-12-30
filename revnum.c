#include<stdio.h>
void main(){
	int num;
	printf("Enter a number: ");
	scanf("%d",&num);
	int rev=0;
	int originalNumber=num;
	//while(num>o){ //positive number
	while(num!=0){//negative number
		int ld=num%10;
		rev=rev*10+ld;
		num=num/10;
	}
	printf("%d The reverse a number is=%d",originalNumber,rev);
}
