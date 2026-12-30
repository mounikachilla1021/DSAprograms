#include<stdio.h>
void main(){
	int i,j;
	//outer loop==rows(iteration)
	for(i=1;i<=4;i++){
		//inner loop colunms
		for(j=1;j<=i;j++){
			printf("%d ",j);
			//printf("%d ",i);
			//printf("* ");
		}
		printf("\n");
	}
}
