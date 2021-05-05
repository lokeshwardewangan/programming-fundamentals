

// LINK REPRESENTATION : TREE MAKING

#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createNode(int value)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node)); // allocate heap memory
    newNode->data = value;                                             // insert value
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main()
{

    // // constructing root node
    // struct node *p = (struct node *)malloc(sizeof(struct node));
    // p->data = 0;
    // p->right = NULL;
    // p->left = NULL;

    // // constructing left child node
    // struct node *p1 = (struct node *)malloc(sizeof(struct node));
    // p->data = 1;
    // p1->right = NULL;
    // p1->left = NULL;

    // // constructing right child node
    // struct node *p2 = (struct node *)malloc(sizeof(struct node));
    // p2->data = 2;
    // p2->right = NULL;
    // p2->left = NULL;

    struct node *p = createNode(0);
    struct node *p1 = createNode(1);
    struct node *p2 = createNode(2);

    // linking node
    p->left = p1;
    p->right = p2;

    return 0;
}