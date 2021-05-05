

#include <stdio.h>
#include <stdlib.h>

struct queue
{
    int front;
    int rear;
    int *arr;
    int size;
};

void print(struct queue *q)
{
    printf("\n");
    for (int i = q->front + 1; i <= q->rear; i++)
    {
        printf("%d ", q->arr[i]);
    }
}

int isFull(struct queue *q)
{
    if (q->rear == q->size - 1)
        return 1;
    return 0;
}

void enQueue(struct queue *q, int value)
{
    if (q->size - 1 == q->rear)
    {
        printf("Queue is fulled");
    }
    else
    {
        q->rear++;
        q->arr[q->rear] = value;
        printf("\n%d is pushed", value);
    }
}

int deQueue(struct queue *q)
{
    if (q->front == q->rear)
    {
        printf("\nQueue is empty");
    }
    else
    {
        q->front++;
        int r = q->arr[q->front];
        printf("\n%d is deQueue", r);
        return r;
    }
}

int frontValue(struct queue *q)
{
    // q->front++;
    printf("\nFront is : %d", q->front);
    return q->arr[q->front];
}

int main()
{

    struct queue *q = (struct queue *)malloc(sizeof(struct queue));
    // q->front = -1;
    q->front = q->rear = -1;
    // q->rear = -1;
    q->size = 10;
    q->arr = (int *)malloc(sizeof(int) * q->size);

    // push operation
    q->rear++;
    q->arr[q->rear] = 1;

    enQueue(q, 2);
    enQueue(q, 3);
    enQueue(q, 4);
    enQueue(q, 5);
    enQueue(q, 6);
    enQueue(q, 7);
    print(q);

    deQueue(q);
    // deQueue(q);
    // deQueue(q);
    // deQueue(q);
    // deQueue(q);

    printf("\nFront elementt is %d", frontValue(q));

    return 0;
}