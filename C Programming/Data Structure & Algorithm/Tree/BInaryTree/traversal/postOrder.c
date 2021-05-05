
// 2. postOrder traversal
// each node first visit left part and then they visit right part of the tree
// 
// left -> right ->node


#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node* left;
    struct node* right;
};


struct node *createNode(int value){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->right = NULL;
    newNode->left = NULL;
    return newNode;
}
void preOrder(struct node *root){
    if(root!=NULL){
        printf("%d ",root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}
void postOrder(struct node *root){
    if(root != NULL){
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ",root->data);
    }
}

int main(int argc, char const *argv[])
{

    struct node *p = createNode(3);
    struct node *p1 = createNode(6);
    struct node *p2 = createNode(9);
    struct node *p3 = createNode(12);
    struct node *p4 = createNode(15);
    struct node *p5 = createNode(18);
    struct node *p6 = createNode(21);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    p2->left = p5;
    p2->right = p6;

    printf("\nPost order is : ");
    postOrder(p);
    printf("\nPre order is : ");
    preOrder(p);

    return 0;
}


