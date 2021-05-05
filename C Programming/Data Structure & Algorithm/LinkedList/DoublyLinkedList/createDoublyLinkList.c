
#include <stdio.h>
#include <stdlib.h>


struct Node
{
    struct Node *prev;
    int data;
    struct Node *next;
};

void printLinkedList(struct Node *head)
{
    struct Node *ptr = head;

    while (ptr->next != NULL)
    {
        printf("%d ",ptr->data);
        ptr = ptr->next;
    }
    printf("%d ",ptr->data);
}

int main(int argc, char const *argv[])
{
    struct Node *head, *second, *third, *forth;
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    forth = (struct Node *)malloc(sizeof(struct Node));

    head->prev = NULL;
    head->data = 1;
    head->next = second;

    second->prev = head;
    second->data = 2;
    second->next = third;

    third->prev = second;
    third->data = 3;
    third->next = forth;

    forth->prev = third;
    forth->data = 4;
    forth->next = NULL;

    printLinkedList(head);

    return 0;
}
