#include<stdio.h>
void main(){
	int i,j;
	int n;
	printf("enter n value: ");
	scanf("%d",&n);
	//outer loop==rows(iteration)
	for(i=1;i<=n;i++){
		//inner loop colunms
		for(j=1;j<=n;j++){
			//printf("%d ",j);
			printf("%d ",i);
			//printf("* ");
		}
		printf("\n");
	}
}
