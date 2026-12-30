#include<stdio.h>
int main(){
	int n,i;
	scanf("%d",&n);
	int nums[n];
	//int *nums=malloc(n*sizeof(int));
	for(i=0;i<=n-1;i++){
		scanf("%d",nums[i]);
	}
	for(i=0;i<=n-1;i++){
		printf("%d\t",nums[i]);
	}
	return 0;
}
