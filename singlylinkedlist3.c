#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}; 
int main(){
	int n,i;
	struct node *newNode,*temp,*head;
	head=NULL;
	printf("Enter no of nodes..");
	scanf("%d",&n);
	for(i=1;i<n;i++){
		int value;
		printf("Enter %d  node data",i);
		scanf("%d",value);
		newNode=malloc(sizeof(struct node));
		newNode->data=value;
		newNode->next=NULL;
		if(head==NULL){
			head=newNode; 
		}else{
			while(temp->next!=NULL){
				temp=temp->next;
			}
			temp->next=newNode;
		}
		
	}
	temp=head;
	while(temp!=NULL){
		printf("%d-->",temp->data);
		temp=temp->next;
	}
	printf("NULL");	
	return 0;
}
