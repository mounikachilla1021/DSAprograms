#include<stdio.h>
void main(){
	int n,i;
	printf("Enter the array size: ");
	scanf("%d",&n);
	int nums[n];
	int sum=0;
	for(i=0;i<=n-1;i++){
		sum=sum+nums[i];
	}
	printf("Result = %d",sum);
}
