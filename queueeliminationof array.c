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
		printf("Select any choice in the above\n");
		scanf("%d",&n);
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
				default:
					printf("Invalid queue\n");
				
		}
	}
}
