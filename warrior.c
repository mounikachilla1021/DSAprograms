#include<stdio.h>
void main(){
	int w1;
	int w2;
	int w3;
	printf("Enter the strenth of the first warrior: ");
	scanf("%d",&w1);
	printf("Enter the strenth of the second warrior: ");
	scanf("%d",&w2);
	printf("Enter the strenth of the third warrior: ");
	scanf("%d",&w3);
	if(w1>w2&&w1>w3){
		printf("First warrior has greatest strenth.\n");
		printf("The greatest strength among %d, %d, and %d is: %d\n",w1,w2,w3);
	}else if(w2>w1&&w2>w3){
		printf("second warrior has greatest strenth.\n");
		printf("The greatest strength among %d, %d, and %d is: %d\n",w1,w2,w3);
	}else if(w3>w1&&w3>w2){
		printf("third warrior has greatest strenth.\n");
		printf("The greatest strength among %d, %d, and %d is: %d\n",w1,w2,w3);
	}else if(w1==w2&&w2==w3){
		printf("All the three warriors are equal .\n");
		printf("The greatest strength amoung %d, %d, and %d is: %d\n",w1,w2,w3);
		
	}
	
}
