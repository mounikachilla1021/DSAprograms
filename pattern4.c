#include<stdio.h>
void main(){
	int i,j;
	//outer loop==rows(iteration)
	for(i=4;i>=1;i--){
		//inner loop colunms
		for(j=4;j>=i;j--){
			printf("%d ",j);
			//printf("%d ",i);
			//printf("* ");
		}
		printf("\n");
	}
}
