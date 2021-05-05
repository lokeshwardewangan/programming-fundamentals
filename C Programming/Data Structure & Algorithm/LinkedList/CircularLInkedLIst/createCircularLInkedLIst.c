

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *insertBegin(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;

    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    head = ptr;

    return head;
}

struct Node *insertLast(struct Node *head, int data)
{
    struct Node *ptr = malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    return head;
}

struct Node *insertIndex(struct Node *head,int index ,int data)
{
    struct Node *ptr = malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    int i=0;
    while(i<index-1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

void printLinkedList(struct Node *head)
{
    struct Node *ptr = head;
    // printf("%d ",ptr->data);
    // ptr = ptr->next;
    // while(ptr != head)
    // {
    //     printf("%d ",ptr->data);
    //     ptr = ptr->next;
    // }

    do
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
}

int main()
{

    struct Node *head, *second, *third, *forth;
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    forth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = forth;

    forth->data = 4;
    forth->next = head;

    printLinkedList(head);
    printf(" \n");
    // head = insertBegin(head, 12);
    // head = insertLast(head, 13);
    head = insertIndex(head,1,74);
    printLinkedList(head);

    return 0;
}