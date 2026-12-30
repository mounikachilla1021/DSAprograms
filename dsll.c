#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *prev;
	struct node *next;
};
void main(){
	int n,i;
	struct node *head,*temp,*newNode;
	head=NULL;
	printf("enter no of nodes....");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		int value;
		printf("Enter value for %d node",i);
		scanf("%d",&value);
		newNode=malloc(sizeof(struct node));
		newNode->data=value;
		newNode->prev=NULL;
		newNode->next=NULL;
		if(head==NULL){
			head=newNode;
		}else{
			temp=head;
			while(temp->next!=NULL){
				temp=temp->next;
			}
			temp->next=newNode;
			newNode->prev=temp;
		}
	}
	printf("\nforward printing");
	printf("\nNULL-->");
	temp=head;
	while(temp!=NULL){
		printf("%d-->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}
