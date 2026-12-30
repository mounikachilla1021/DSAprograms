#include<stdio.h>
void main(){
	int n,i;
	scanf("%d",&n);
	int nums[n];
	for(i=0;i<=n-1;i++){
		scanf("%d",&nums[i]);
	}
	printf("Result : ");
	for(i=0;i<=n-1;i++){
		if(nums[i]%2==0){
			printf("%d  ",&nums[i]+10);
			
		}else{
			printf("%d  ",&nums[i]-10);
			
		}
	}
}
