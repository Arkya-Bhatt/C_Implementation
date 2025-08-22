#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define max_size 5

int queue_array[max_size];
int front = -1;
int rear = -1;

bool isFull(){
	if (rear == max_size-1){
		printf("Queue -> FULL\n");
		return true;
	}
	printf("Queue -> NOT FULL\n");
	return false;
}

void enQueue(){
	int item;
	if (isFull() == true){
		printf("Queue Overflow\n");
	}
	else{
		if (front == -1){
			front = 0;
		}
		printf("Enter value:- ");
		scanf("%d", &item);
		rear++;
		queue_array[rear] = item;
		printf("Enqueued:- %d\n", queue_array[rear]);
	}
}

bool isEmpty(){
	if ((front == -1) && (rear == -1)){
		printf("Queue -> EMPTY\n");
		return true;
	}
	printf("Queue -> NOT EMPTY\n");
	return false;
}

void deQueue(){
	if (isEmpty() == true){
		printf("Queue Underflow\n");
		return;
	}
	else{
		printf("Dequeued:- %d\n", queue_array[front]);
		front += 1;
		if (front > rear){
			front = rear = -1;
		}
	}
}

void display(){
	if ((front == -1) && (rear == -1)){
		printf("Queue is EMPTY\n");
	}
	else{
		printf("Displaying Queue:-\n");
		for (int i = front; i < (rear + 1); i++){
			printf("%d ", queue_array[i]);
		}
		printf("\n");
	}
}

void main(){
	int choice;
	printf("\nQueue started\n\n");
	while (1){
		printf("1. EnQueue\n"
			   "2. DeQueue\n"
			   "3. IsFull\n"
			   "4. IsEmpty\n"
			   "5. Display\n"
			   "6. Exit\n");
		printf("Enter choice:- ");
        scanf("%d", &choice);

		switch (choice){
			case 1:
			enQueue();
			printf("\n");
			break;

			case 2:
			deQueue();
			printf("\n");
			break;

			case 3:
			isFull();
			printf("\n");
			break;

			case 4:
			isEmpty();
			printf("\n");
			break;

			case 5:
			display();
			printf("\n");
			break;

			case 6:
			printf("\nQueue exited\n");
			exit(1);
			break;

			default:
            printf("Enter valid choice\n\n");
		}
	}
}