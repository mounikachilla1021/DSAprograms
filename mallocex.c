#include<stdio.h>
void main(){
	int* p=malloc(sizeof(int));
	*p=10;
	printf("%d",*p);
}
