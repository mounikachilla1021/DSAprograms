#include<stdio.h>
int n,i;
int top=-1;
void push(int stack[]){
	int value;
	if(top==n-1){
		printf("Stack overflow");
	}else{
		printf("Enter a element to push in stack");
		scanf("%d",&value);
		top++;
		stack[top]=value;
		printf("ele pushed successfully..\n");
	}
}
void pop(int stack[]){
	if(top==-1){
		printf("stack empty--underflow of stack");
	}else{
		int ele=stack[top];
		printf("Pop element =%d",ele);
		top--;
	}
}
void peek
void main(){
	
	printf("Enter size of stack");
	scanf("%d",&n);
	int stack[n];
	for(i=0;i<=n;i++){
	push(stack);
}
}
