#include<stdio.h>
void main(){
	int marks;
	printf("enter marks");
	scanf("%d",&marks);
	if(marks>=90 && marks<=100){
		printf("grade a");
	}else  if(marks>=75&&marks<=90){
		printf("grade b");
	}else if(marks>=65&&marks<=75){
		printf("grade c");
	}else if(marks>=60&&marks<=65){
		printf("grade d");
	}else{
		printf("fail");
	}
}
