#include<stdio.h>
void main(){
	int y;
	printf("Enter a year: ");
	scanf("%d",&y);
	if(y%400==0){
		printf("The year %d is a leap year.\n",y);
	}else if(y%4==0&&y%10!=0){
		printf("The year %d is a leap year.\n",y);
	}else{
		printf("The year y is not leap year.\n",y);
	}
}
