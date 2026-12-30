#include<stdio.h>
void main(){
	int value;
	printf("enter a numarical value of warriros: ");
	scanf("%d",&value);
	if(value<0){
		printf("The numarical value of warrior is negative.\n");
	}else if(value>0){
		printf("The numerical value of warrior is positive.\n");
	}else{
		printf("The numerical value of warrior is zero.\n");
	}
}
