#include<stdio.h>
void main(){
	int i,j;
	int n;
	int k=3;
	printf("enter n value: ");
	scanf("%d",&n);
	//rows
	for(i=1;i<=n;i++){
		//columns
		for(j=1;j<=i;j++){
			printf("%d ",k);
			k=k+3;
		}
		printf("\n");
	}
}
