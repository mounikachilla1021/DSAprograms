#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
}; 
int main(){
	struct node *head;
	head=malloc(sizeof(struct node));
	head->data=1090;
	head->next=NULL;
	printf("%d",head->data);
	return 0;
}
