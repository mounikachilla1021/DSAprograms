#include<stdio.h>
void main(){
	int n,i,key;
	printf("Enter array size");
	scanf("%d",&n);
	int nums[n];
	printf("Enter array Elements");
	for(i=0;i<n;i++){
		scanf("%d",&nums[i]);
	}
	printf("Enter target to search");
	scanf("%d",&key);
	int low=0;
	int high=n-1;
	while(low<=high){
		int mid=low+(high-low)/2;
		if(nums[mid]==key){
			printf("key Element found at index %d",mid);
			return;
		}	else if(nums[mid]<key){
			low=mid+1;
		}else{
			high=mid-1;
		}
		}
		printf("key element not found");
}
