#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void display(){
    struct Node* temp = front;
    if (temp == NULL){
        printf("Queue is empty\n");
    }
    else{
        printf("Displaying Queue:- \n");
        while (temp != NULL){
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
    }
}

void enQueue(){
    struct Node *new_node = (struct Node *)malloc(sizeof(struct Node));
    int item;
    printf("Enter Value:- ");
    scanf("%d", &item);
    new_node->data = item;
    if (front == NULL){
        front = new_node;
        rear = new_node;
        front->next = NULL;
        rear->next = NULL;
    }
    else{
        rear->next = new_node;
        rear = new_node;
        rear->next = NULL;
    }
    display();
    printf("\n");
}

void deQueue(){
    struct Node *temp;
    temp = front;
    if (temp == NULL){
        printf("Queue -> EMPTY\n");
    }
    else{
        front = front->next;
        free(temp);
    }
    display();
    printf("\n");
}

void main(){
    int choice;
	printf("\nQueue started\n\n");
	while (choice != 5){
		printf("1. EnQueue\n"
			   "2. DeQueue\n"
			   "3. Display\n"
			   "4. Exit\n");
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
			display();
			printf("\n");
			break;

			case 4:
			printf("Queue exited\n");
			exit(1);
			break;

			default:
            printf("Enter valid choice\n\n");
		}
	}
}