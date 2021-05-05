

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void linkListTransverse(struct Node *ptr)
{

    while (ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct Node *head;
    struct Node *first;
    struct Node *second;
    struct Node *third;
    struct Node *forth;

    head = malloc(sizeof(struct Node));
    first = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));
    forth = malloc(sizeof(struct Node));

    // assign values of all nodes
    head->data = 12;
    head->next = second;

    // assign values for second
    second->data = 9;
    second->next = third;

    // assign values for third;
    third->data = 16;
    third->next = forth;

    // assign vlaues for forth;
    forth->data = 18;
    forth->next = NULL;

    linkListTransverse(head);

    return 0;
}