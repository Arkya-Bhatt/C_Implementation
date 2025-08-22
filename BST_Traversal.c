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
    printf("Binary Search Tree Traversal started");
    struct Node *p = create_node(8);
    struct Node *p1 = create_node(2);
    struct Node *p2 = create_node(10);
    struct Node *p11 = create_node(1);
    struct Node *p22 = create_node(20);
    p->left = p1;
    p->right = p2;
    p1->left = p11;
    p2->right = p22;
    printf("\nPre Order Traversal:- ");
    pre_order(p);
    printf("\nIn Order Traversal:- ");
    in_order(p);
    printf("\nPost Order Traversal:- ");
    post_order(p);
    printf("\nBinary Search Tree Traversal exited");
    return 0;
}