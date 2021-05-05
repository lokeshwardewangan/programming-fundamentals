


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

struct Node *deleteFirstNode(struct Node *head,int index)
{
    struct Node *p = head;
    struct Node *q = p->next;
    int i=0;
    while(i!=index-1)
    {
        p = p->next;
        q = q->next;
        i++;
    }
    p->next = q->next;
    free(q);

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

    head->data = 3;
    head->next = first;

    first->data = 4;
    first->next = second;

    second->data = 5;
    second->next = third;
    // ending insertin

    third->data = 5;
    third->next = NULL;


    printf("Before deletion : ");
    printLinkList(head);
    head =  deleteFirstNode(head,1);

    printf("Before deletion : ");
    printLinkList(head);

    return 0;
}