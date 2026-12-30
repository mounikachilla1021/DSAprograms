#include<stdio.h>
void main(){
	int n,i,j,count;
	printf("Enter size: ");
	scanf("%d",&n);
	int nums[n];
	printf("Enter elements..");
	for(i=0;i<n-1;i++){
		scanf("%d",&nums[i]);
	}
	int evencount=0;
	int oddcount=0;
	int primecount=0;
	for(i=0;i<=n-1;i++){
		//evencount
		if(nums[i]%2==0){
			evencount++;
		}
		//oddcount
		if(nums[i]%2==1){
			oddcount++;
		}
		//primecount
		int count=0;
		for(j=1;j<=nums[i];j++){
			if(nums[i]%j==0){
				count++;
			}
		}
	}if(count==2){
		primecount++;
	}             
	
}
