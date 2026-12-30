#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}; 
int main(){
	struct node *head;
	struct node *second;
	struct node *third;
	struct node *temp;
	head=malloc(sizeof(struct node));
	second=malloc(sizeof(struct node));
	third=malloc(sizeof(struct node));
	head->data=467;
	second->data=567;
	third->data=667;
	head->next=second;
	second->next=third;
	third->next=NULL;
	temp=head;
	while(temp!=NULL){
		printf("%d-->",temp->data);
		temp=temp->next;
	}
	printf("NULL");
}
