
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int isFull(struct Node *top)
{
    // memory is full then when we make new node it should be system give NULL
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));
    if (p == NULL)
    {
        return 1;
    }
    return 0;
}

int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    return 0;
}

void print(struct Node *top)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp = top;
    while (temp->next != NULL)
    {
        printf("Element : %d \n", temp->data);
        temp = temp->next;
    }
    printf("Element : %d \n", temp->data);
}

struct Node *push(struct Node *top, int data)
{
    if (isFull(top))
    {
        printf("Stack overflow");
    }
    else
    {
        struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
        temp->data = data;
        temp->next = top;
        top = temp;
        return top;
    }
}

struct Node *pop(struct Node *top)
{
    if (isEmpty(top))
    {
        printf("Stack is underFlow");
    }
    struct Node *p = top;
    printf("\nPoped element : %d\n", p->data);
    top = top->next;
    free(p);
    return top;
}

int peek(struct Node *topNode, int index)
{
    struct Node *top = topNode;
    int i = 1;
    while (i < index && top != NULL)
    {
        top = top->next;
        i++;
    }
    // if ptr get null
    if (top == NULL)
    {
        return top->data;
    }
    else
    {
        return -1;
    }
}

int main()
{
    struct Node *top = NULL;
    top = push(top, 45);
    top = push(top, 46);
    top = push(top, 47);
    top = push(top, 48);
    top = push(top, 49);
    top = pop(top);
    print(top);
    int index = 3;
    // printf("Top is %d",peek(top,2));
    printf("%d is %d", index, peek(top, 2));

    return 0;
}