#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *prev;
	struct node *next;
};
void main(){
	int n,i;
	struct node *head,*temp,*newnode;
	printf("Enter node..");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		int value;
		printf("Enter value for %d node",i);
		scanf("%d",&value);
		newnode=malloc(sizeof(struct node));
		newnode->data=value;
		newnode->prev=NULL;
		newnode->next=NULL;
		if(head==NULL){
			head=newnode;
		}else{
			temp=head;
			while(temp->next!=NULL){
				temp=temp->next;
			}
			temp->next=newnode;
			newnode->prev=temp;
		}
	}
	int pos;
	printf("Enter  a pos no of to insert new  node");
	scanf("%d",&pos);
	int val;
	printf("Enter data...");
	scanf("%d",&val);
	newnode=malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	newnode->prev=NULL;
	temp=head;
	for(i=1;i<pos;i++){
		temp=temp->next;
		newnode->prev=temp;
		newnode->next=temp->next;
		temp->next->prev=newnode;
		temp->next=newnode;
		printf("printing nodes...");
		temp=head;
		printf("NULL-->");
		while(temp!=NULL){
			printf("%d-->",temp->data);
			temp=temp->next;
		}
		printf("NULL");
	}
}
