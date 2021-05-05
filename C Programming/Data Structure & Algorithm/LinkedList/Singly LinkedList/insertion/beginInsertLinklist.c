

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void printLinkList(struct Node *ptr)
{
    while (ptr != NULL)
    {

        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

struct Node * insertAtFirst(struct Node *head, int data)
{
    struct Node *ptr;
    ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    head = ptr;
    return head;
}

int main()
{
    struct Node *head;
    struct Node *first;
    struct Node *second;
    struct Node *third;

    head = (struct Node *)malloc(sizeof(struct Node));
    first = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    // newElem = (struct Node*)malloc(sizeof(struct Node));

    head->data = 3;
    head->next = first;

    first->data = 4;
    first->next = second;

    second->data = 5;
    second->next = third;

    third->data = 5;
    third->next = NULL;

    printLinkList(head);
    int data = 60;
    head = insertAtFirst(head,data);
    printLinkList(head);

    return 0;
}