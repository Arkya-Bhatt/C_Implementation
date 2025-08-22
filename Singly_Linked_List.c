#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void display_sll(){
    struct Node* temp = head;
    if (temp == NULL){
        printf("Linked List is empty\n");
    }
    else{
        printf("Displaying Linked List:- \n");
        while (temp != NULL){
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
    }
}

void add_begin_sll(){
    struct Node* ptr;
    int item;
    ptr = (struct Node*) malloc(sizeof(struct Node));
    if (ptr == NULL){
        printf("FAILED");
    }
    else{
        printf("\nEnter Value:- ");
        scanf("%d", &item);
        ptr->data = item;
        ptr->next = head;
        head = ptr;
    }
    display_sll();
    printf("\n");
}

void add_end_sll(){
    struct Node *ptr,*temp;  
    int item;     
    ptr = (struct Node*)malloc(sizeof(struct Node));      
    if(ptr == NULL)  
    {      
        printf("FAILED");     
    }  
    else  
    {  
        printf("\nEnter value:- ");  
        scanf("%d",&item);  
        ptr->data = item;  
        if(head == NULL)  
        {  
            ptr -> next = NULL;  
            head = ptr;
        }  
        else  
        {  
            temp = head;  
            while (temp -> next != NULL)  
            {  
                temp = temp -> next;  
            }  
            temp->next = ptr;  
            ptr->next = NULL;
        }
    }
    display_sll();
    printf("\n");
}

void add_after_sll(){
    int i,loc,item;   
    struct Node *ptr, *temp;  
    ptr = (struct Node*) malloc (sizeof(struct Node));  
    if(ptr == NULL)  
    {  
        printf("FAILED");  
    }  
    else  
    {  
        printf("\nEnter value:- ");  
        scanf("%d",&item);  
        ptr->data = item;  
        printf("\nEnter the location after which you want to insert(0-based location):- ");  
        scanf("%d",&loc);  
        temp=head;  
        for(i=0;i<loc;i++)  
        {
            if(temp == NULL)  
            {  
                printf("\nElement is absent\n");  
                return;  
            }
            temp = temp->next;  
        }
        ptr ->next = temp ->next;
        temp ->next = ptr;
    }
    display_sll();
    printf("\n");
}

void delete_begin_sll(){
    struct Node *ptr;
    if(head == NULL)
    {
        printf("\nLinked List is empty");
    }
    else
    {
        ptr = head;
        head = ptr->next;
        free(ptr);
    }
    display_sll();
    printf("\n");
}

void delete_end_sll(){
    struct Node *ptr,*temp;  
    if(head == NULL)  
    {  
        printf("\nlist is empty");  
    }  
    else if(head -> next == NULL)  
    {  
        head = NULL;            
    }      
    else  
    {  
        ptr = head;   
        while(ptr->next != NULL)  
        {  
            temp = ptr;  
            ptr = ptr ->next;  
        }  
        temp->next = NULL;
    }
    display_sll();
    printf("\n");
}

void delete_after_sll(){
    struct Node *ptr,*temp;  
    ptr = head;
    int loc,i;    
    printf("\nEnter the location of the node after which you want to perform deletion(0-based location):- ");  
    scanf("%d",&loc);  
    for(i=0;i<loc;i++)  
    {  
        ptr = ptr->next;  
    }
    temp = ptr->next;
    ptr->next = ptr->next->next;
    temp->next = NULL;
    free(temp);
    display_sll();
    printf("\n");
}

int length_sll(){
    struct Node* ptr = head;
    int count;
    if (ptr == NULL)
    {
        count = 0;
    }
    else
    {
        count = 0;
        while (ptr != NULL)
        {
            count++;
            ptr = ptr -> next;
        } 
    }
    return count;
}

void search_sll(){
    struct Node *ptr;  
    ptr = head;
    int item,flag;
    if (ptr == NULL)
    {
        printf("Empty linked list, so no element to search\n");
    }
    else
    {
        printf("Enter which element to search:- ");
        scanf("%d", &item);
        while (ptr != NULL)
        {
            if (ptr->data == item)
            {
                flag = 1;
                break;
            }
            ptr = ptr->next;
            flag = 0;
        }
        if (flag == 0)
        {
            printf("Element not found\n");
        }
        else
        {
            printf("Element is present\n");
        }
    }
    printf("\n");
    display_sll();
    printf("\n");
}

int main(){
    int choice;
    printf("Singly Linked List started\n");
    while (1){
        printf("1. Insert Begin\n"
               "2. Insert End\n"
               "3. Insert After\n"
               "4. Delete Begin\n"
               "5. Delete End\n"
               "6. Delete After\n"
               "7. Length of Linked List\n"
               "8. Search\n"
               "9. Display\n"
               "10. Exit\n");
        printf("Enter choice:- ");
        scanf("%d", &choice);
        
        switch (choice){
            
            case 1:
            add_begin_sll();
            printf("\n");
            break;
            
            case 2:
            add_end_sll();
            printf("\n");
            break;
            
            case 3:
            add_after_sll();
            printf("\n");
            break;
            
            case 4:
            delete_begin_sll();
            printf("\n");
            break;
            
            case 5:
            delete_end_sll();
            printf("\n");
            break;
            
            case 6:
            delete_after_sll();
            printf("\n");
            break;
            
            case 7:
            printf("Number of elements = %d\n", length_sll());
            printf("\n");
            break;

            case 8:
            search_sll();
            printf("\n");
            break;
            
            case 9:
            display_sll();
            printf("\n");
            break;
            
            case 10:
            printf("Singly Linked List exited");
            exit(1);
            break;
            
            default:
            printf("Enter valid choice\n\n");
        }
    }
    return 0;
}