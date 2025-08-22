#include <stdio.h>
#include <stdlib.h>

struct Node{
    struct Node *left;
    int data;
    struct Node *right;
};

struct Node *create_node(int item){
    struct Node *new_node;
    new_node = (struct Node *) malloc(sizeof(struct Node));
    new_node->data = item;
    new_node->left = NULL;
    new_node->right = NULL;
    return new_node;
}

struct Node *insert(struct Node *root, int val){
    if (root == NULL){
        return create_node(val);
    }
    if (val < root->data){
        root->left = insert(root->left, val);
    }
    if (val > root->data){
        root->right = insert(root->right, val);
    }
    return root;
}

struct Node *min_value_node(struct Node *temp){
    struct Node *curr = temp;
    while (curr && curr->left != NULL){
        curr = curr->left;
    }
    return curr;
}

struct Node *delete(struct Node *root, int val) {
    if (root == NULL){
        return root;
    }
    if (val < root->data){
        root->left = delete(root->left, val);
    }
    else if (val > root->data){
        root->right = delete(root->right, val);
    }
    else{
        if (root->left == NULL){
            struct Node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL){
            struct Node* temp = root->left;
            free(root);
            return temp;
        }
        struct Node* temp = min_value_node(root->right);
        root->data = temp->data;
        root->right = delete(root->right, temp->data);
    }
    return root;
}

void pre_order(struct Node *root){
    if (root != NULL){
        printf("%d ", root->data);
        pre_order(root->left);
        pre_order(root->right);
    }
}

void in_order(struct Node *root){
    if (root != NULL){
        in_order(root->left);
        printf("%d ", root->data);
        in_order(root->right);
    }
}

void post_order(struct Node *root){
    if (root != NULL){
        pre_order(root->left);
        pre_order(root->right);
        printf("%d ", root->data);
    }
}

int main(){
    struct Node *r = NULL;
    int choice, item;
    printf("Binary Search Tree started\n");
    while (1){
        printf("1. Insert\n"
               "2. Delete\n"
               "3. Pre Order\n"
               "4. In Order\n"
               "5. Post Order\n"
               "6. Exit\n");
        printf("Enter choice:- ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
            printf("Enter value to insert:- ");
            scanf("%d", &item);
            r = insert(r, item);
            printf("Inserted:- %d\n", item);
            in_order(r);
            printf("\n");
            break;

            case 2:
            printf("Enter value to delete:- ");
            scanf("%d", &item);
            r = delete(r, item);
            printf("Deleted:- %d\n", item);
            in_order(r);
            printf("\n");
            break;

            case 3:
            printf("Pre Order Traversal:- ");
            in_order(r);
            printf("\n");
            break;

            case 4:
            printf("In Order Traversal:- ");
            in_order(r);
            printf("\n");
            break;

            case 5:
            printf("Post Order Traversal:- ");
            in_order(r);
            printf("\n");
            break;
            
            case 6:
            printf("Binary Search Tree exited");
            exit(1);
            break;

            default:
            printf("Enter valid choice\n");
        }
    }
    return 0;
}