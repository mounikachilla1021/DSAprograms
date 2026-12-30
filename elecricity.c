#include<stdio.h>
void main(){
	float units;
	printf("enter no.of units");
	scanf("%f",&units);
	if(units>=0 && units<=100){
		printf("1.5 rupees for unit");
	}else if(units>=101 && units<=200){
		printf("2.0 rupees for unit");
	}else if(units>=201 && units<=300){
		printf("3.0 rupees for unit");
	}else{
		printf("5.0 per unit");
	}
}
