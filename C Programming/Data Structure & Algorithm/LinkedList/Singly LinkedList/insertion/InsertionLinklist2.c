
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void printAllInsert(struct Node *ptr)
{
    while (ptr != NULL)
    {

        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{

    int insertElement;
    // 23 4 34 53
    // insert = 45
    insertElement = 45;

    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *forth;

    struct Node *newElement;

    // dynamic memory allocation
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    forth = (struct Node *)malloc(sizeof(struct Node));

    newElement = (struct Node *)malloc(sizeof(struct Node));

    // value for head
    head->data = 23;
    head->next = second;

    // value for second
    second->data = 4;
    // second->next = third;

    second->next = newElement;
    newElement->data = insertElement;
    newElement->next = third;

    // value for third
    third->data = 34;
    third->next = forth;

    // value for forth
    forth->data = 53;
    forth->next = NULL;
    forth->next = NULL;
    printAllInsert(head);

    return 0;
}