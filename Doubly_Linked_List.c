#include <stdio.h>
#include <stdlib.h>

struct Node{
    struct Node *prev;
    int data;
    struct Node *next;
};

struct Node *head = NULL;

void display(){
    struct Node *temp = head;
    if (temp == NULL){
        printf("Linked List is empty\n");
    }
    else{
        printf("Displaying Doubly Linked List:- \n");
        while (temp != NULL){
            printf("%d, ", temp->data);
            temp = temp->next;
        }
    }
}

void add_begin(){
    struct Node *new_node = (struct Node *) malloc(sizeof(struct Node));
    int item;
    printf("Enter Value:- ");
    scanf("%d", &item);
    new_node->data = item;
    if (head == NULL){
        new_node->next = NULL;
        new_node->prev = NULL;
        head = new_node;
    }
    else{
        new_node->prev = NULL;
        new_node->next = head;
        head->prev = new_node;
        head = new_node;
    }
    display();
    printf("\n");
}

void add_end(){
    struct Node *new_node = (struct Node *) malloc(sizeof(struct Node));
    int item;
    printf("Enter Value:- ");
    scanf("%d", &item);
    new_node->data = item;
    if (head == NULL){
        new_node->next = NULL;
        new_node->prev = NULL;
        head = new_node;
    }
    else{
        struct Node *curr = head;
        while (curr->next != NULL){
            curr = curr->next;
        }
        curr->next = new_node;
        new_node->prev = curr;
        new_node->next = NULL;
    }
    display();
    printf("\n");
}

void add_after(){
    struct Node *new_node = (struct Node *) malloc(sizeof(struct Node));
    int item;
    printf("Enter Value:- ");
    scanf("%d", &item);
    new_node->data = item;
    int loc;
    printf("Enter the location after which to insert(0-based location):- ");
    scanf("%d", &loc);
    struct Node *curr = head;
    for (int i=0; i<loc; i++){
        if (curr == NULL){
            printf("Element is absent");
        }
        curr = curr->next;
    }
    new_node->next = curr->next;  
    new_node->prev = curr;  
    curr->next = new_node;  
    curr->next->prev = new_node;
    display();
    printf("\n");
}

void remove_begin(){
    struct Node *curr;
    if (head == NULL){
        printf("Doubly Linked List is empty");
    }
    else if (head->next == NULL){
        head = NULL;
        free(head);
    }
    else{
        curr = head;
        head = curr->next;
        curr->prev = NULL;
        free(curr);
    }
    display();
    printf("\n");
}

void remove_end(){
    struct Node *curr;
    if (head == NULL){
        printf("Doubly Linked List is empty\n");
    }
    else if (head->next == NULL){
        head = NULL;
        free(head);
    }
    else{
        curr = head;
        while (curr->next != NULL){
            curr = curr->next;
        }
        curr->prev->next = NULL;
        free(curr);
    }
    display();
    printf("\n");
}

void remove_after(){
    struct Node *curr, *temp;
    curr = head;
    temp = head->next;
    int loc;
    printf("Enter the location after which to delete(0-based location):- ");
    scanf("%d", &loc);
    for (int i=0; i<loc; i++){
        curr = curr->next;
        temp = temp->next;
    }
    curr->next = temp->next;
    free(temp);
    display();
    printf("\n");
}

int length_dll(){
    struct Node* ptr = head;
    int count;
    if (ptr == NULL){
        count = 0;
    }
    else{
        count = 1;
        while (ptr->next != NULL){
            count++;
            ptr = ptr -> next;
        } 
    }
    return count;
}

void search(){
    struct Node *ptr;  
    ptr = head;
    int item, flag = 0;
    if (ptr == NULL){
        printf("Empty doubly linked list, so no element to search\n");
    }
    else{
        printf("Enter which element to search:- ");
        scanf("%d", &item);
        while (ptr != NULL){
            if (ptr->data == item){
                flag = 1;
                break;
            }
            ptr = ptr->next;
        }
        if (flag == 0){
            printf("Element not found\n");
        }
        else{
            printf("Element is present\n");
        }
    }
    printf("\n");
    display();
    printf("\n");
}

int main(){
    int choice;
    printf("Doubly Linked List started\n");
    while (1){
        printf("1. Insert Begin\n"
               "2. Insert End\n"
               "3. Insert After\n"
               "4. Delete Begin\n"
               "5. Delete End\n"
               "6. Delete After\n"
               "7. Length Of Doubly Linked List\n"
               "8. Search\n"
               "9. Display\n"
               "10. Exit\n");
        printf("Enter choice:- ");
        scanf("%d", &choice);
        
        switch (choice){
            case 1:
            add_begin();
            printf("\n");
            break;

            case 2:
            add_end();
            printf("\n");
            break;

            case 3:
            add_after();
            printf("\n");
            break;
            
            case 4:
            remove_begin();
            printf("\n");
            break;
            
            case 5:
            remove_end();
            printf("\n");
            break;
            
            case 6:
            remove_after();
            printf("\n");
            break;
            
            case 7:
            printf("Number of elements = %d\n", length_dll());
            display();
            printf("\n\n");
            break;

            case 8:
            search();
            printf("\n");
            break;
            
            case 9:
            display();
            printf("\n");
            break;
            
            case 10:
            printf("Doubly Linked List exited");
            exit(1);
            break;
            
            default:
            printf("Enter valid choice\n");
        }
    }
    return 0;
}