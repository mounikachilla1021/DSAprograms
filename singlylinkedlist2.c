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
	head=malloc(sizeof(struct node));
	second=malloc(sizeof(struct node));
	third=malloc(sizeof(struct node));
	head->data=467;
	second->data=567;
	third->data=667;
	head->next=second;
	second->next=third;
	third->next=NULL;
	printf("%d\n",head->data);
	printf("%d\n",second->data);
	printf("%d\n",third->data);	
}
