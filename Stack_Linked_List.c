#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void display(){
    struct Node *temp = top;
    if (temp == NULL){
        printf("Stack is empty\n");
    }
    else{
        printf("Displaying Stack:- \n");
        while (temp != NULL){
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
    }
}

void push(){
    struct Node *temp, *new_node;
    new_node = (struct Node *)malloc(sizeof(struct Node));
    int item;
    printf("Enter Value:- ");
    scanf("%d", &item);
    new_node->data = item;
    if (top == NULL){
        new_node->next = NULL;
        top = new_node;
    }
    else{
        temp = top;
        while (temp->next != NULL){
            temp = temp->next;
        }
        temp->next = new_node;
        new_node->next = NULL;
    }
    display();
    printf("\n");
}

void pop(){
    struct Node *left, *right;
    if (top == NULL){
        printf("Stack -> EMPTY\n");
    }
    else if (top->next == NULL){
        top = NULL;
    }
    else{
        left = top;
        while (left->next != NULL){
            right = left;
            left = left->next;
        }
        right->next = NULL;
    }
    display();
    printf("\n");
}

void main(){
    int choice;
	printf("\nStack started\n\n");
	while (choice != 5){
		printf("1. Push\n"
			   "2. Pop\n"
			   "3. Display\n"
			   "4. Exit\n");
		printf("Enter choice:- ");
        scanf("%d", &choice);

		switch (choice){
			case 1:
			push();
			printf("\n");
			break;

			case 2:
			pop();
			printf("\n");
			break;

			case 3:
			display();
			printf("\n");
			break;

			case 4:
			printf("Stack exited\n");
			exit(1);
			break;

			default:
            printf("Enter valid choice\n\n");
		}
	}
}