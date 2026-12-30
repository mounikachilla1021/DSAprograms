#include<stdio.h>
void main(){
	int i,j;
	int n;
	printf("enter no of rows: ");
	scanf("%d",&n);
	//rows
	for(i=1;i<=n;i++){
		//spaces
		for(j=1;j<=n-i;j++){
			printf(" ");
			}
			//stars
			for(j=1;j<=i;j++){
				printf("* ");
			}
			printf("\n");
		}
	
	}

