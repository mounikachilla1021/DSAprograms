#include<stdio.h>
int queue[1000];
int front=-1;
int rear=-1;
int size;
void enqueue(){
	int value;
	if(rear==size-1){
		printf("queue is FULL\n");
	}else{
		printf("Enter value for queue: \n");
		scanf("%d",&value);
		rear++;
		queue[rear]=value;
		printf("element enqueued successfully\n");
	}
}
void dequeue(){
	if(front==-1){
		front=0;
	}
	printf("Dequeue Ele= %d\n",queue[front]);
	front++;
}
void peek(){
	if(rear==-1){
		printf("queue is empty\n");
	}else{
		printf("peek Element= %d\n",queue[rear]);
	}
}
void isFULL(){
	if(rear==size-1){
		printf("Queue is FULL\n");
	}else{
		printf("Queue is not Empty\n");
	}
}
void isEmpty(){
	if(rear==-1){
		printf("queue isempty..\n");
	}else{
		printf("queue is not empty\n");
	}
}
void display(){
	int i;
	for(i=front;i<rear;i++){
		printf("%d == ",queue[i]);
	}
}
void main(){
	printf("Enter size of the queue array");
	scanf("%d",&size);
	int ch;
	while(1){
		printf("1.Enqueue()\n");
		printf("2.Dequeue()\n");
		printf("3.Peek()\n");
		printf("4.isFULL()\n");
		printf("5.isEmpty()\n");
		printf("6.display()\n");
		printf("Select any choice in the above\n");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				enqueue();
				break;
				case 2:
				dequeue();
				break;
				case 3:
				peek();
				break;
				case 4:
				isFULL();
				break;
				case 5:
				isEmpty();
				break;
				case 6:
					display();
					break;
				default:
					printf("Invalid queue\n");
				    break;
		}
	}
}

