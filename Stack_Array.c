#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define max_size 5

int stack_array[max_size];
int top = -1;

bool isFull(){
    if (top >= (max_size - 1)){
        printf("Stack -> FULL\n");
        return true;
    }
    printf("Stack -> NOT FULL\n");
    return false;
}

void push(){
    int item;
    if (isFull() == true){
        printf("Stack Overflow\n");
    }
    else{
        printf("Enter value:- ");
		scanf("%d", &item);
        top++;
		stack_array[top] = item;
		printf("Pushed:- %d\n", stack_array[top]);
    }
}

bool isEmpty(){
    if (top <= -1){
        printf("Stack -> EMPTY\n");
        return true;
    }
    printf("Stack -> NOT EMPTY\n");
    return false;
}

void pop(){
    if (isEmpty() == true){
        printf("Stack Undeflow\n");
    }
    else{
        printf("Popped:- %d\n", stack_array[top]);
        top--;
    }
}

void display(){
	if ((top <= -1)){
		printf("Stack is EMPTY\n");
	}
	else{
		printf("Displaying Stack:-\n");
		for (int i = 0; i < (top + 1); i++){
			printf("%d ", stack_array[i]);
		}
		printf("\n");
	}
}

void main(){
    int choice;
	printf("\nStack started\n\n");
	while (choice != 7){
		printf("1. Push\n"
			   "2. Pop\n"
			   "3. IsFull\n"
			   "4. IsEmpty\n"
			   "5. Display\n"
			   "6. Exit\n");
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
			printf("\nStack exited\n");
			exit(1);
			break;

			default:
            printf("Enter valid choice\n\n");
		}
    }
}