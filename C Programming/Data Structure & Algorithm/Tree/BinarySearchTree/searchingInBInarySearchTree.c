
// BINARY SEARCH TREE :
//     5
//    / \
    //   3   6
//  / \    
    // 1   4

// inOrder traversal :
// each root traversal first left and root and then right
// left -> node -> right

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
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void preOrder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}
void postOrder(struct node *root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}
void inOrder(struct node *root)
{
    if (root != NULL)
    {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

int isBST(struct node *root)
{
    struct node *prev = NULL;
    if (root == NULL)
    {
        return 0;
    }
    else
    {
        if (!(isBST(root->left)))
        {
            return 0;
        }
    }
}

struct node *search(struct node *root, int key)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == key)
    {
        return root;
    }
    else if (root->data > key)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
}

struct node *searchItr(struct node *root, int key)
{

    while (root != NULL)
    {

        if (root->data == key)
        {
            return root;
        }
        else if (root->data < key)
        {
            root = root->right;
        }
        else
        {
            root = root->left;
        }
    }
    return NULL;
}

int main()
{

    struct node *p = createNode(5);
    struct node *p1 = createNode(3);
    struct node *p2 = createNode(6);
    struct node *p3 = createNode(1);
    struct node *p4 = createNode(4);
    // struct node *p5 = createNode(21);
    // struct node *p6 = createNode(24);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    // p2->left = p5;
    // p2->right = p6;

    printf("\nIn order is : ");
    inOrder(p);
    printf("\nPost order is : ");
    postOrder(p);
    printf("\nPre order is : ");
    preOrder(p);

    int value = 4;
    struct node *ans = search(p, value);
    struct node *ans1 = searchItr(p, 6);
    if (ans == NULL)
    {
        printf("\nElement is not found");
    }
    else
    {
        printf("\nElement is found");
    }
    if (ans1 == NULL)
    {
        printf("\nElement is not found");
    }
    else
    {
        printf("\nElement is found");
    }

    return 0;
}
