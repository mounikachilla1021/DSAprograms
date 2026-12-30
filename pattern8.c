#include<stdio.h>
void main(){
	int i,j;
	int n;
	printf("enter no of rows: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			printf("%c ",'A'+j-1);
	
		}
		printf("\n");
	}
}
