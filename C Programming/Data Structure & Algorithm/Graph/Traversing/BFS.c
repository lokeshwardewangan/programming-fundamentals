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
        // printf("%d ", q->arr[i]);
    }
}

int isEmpty(struct queue *q)
{
    if (q->front == q->rear)
        return 1;
    return 0;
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
        // printf("Queue is fulled");
    }
    else
    {
        q->rear++;
        q->arr[q->rear] = value;
    }
}

int deQueue(struct queue *q)
{
    if (q->front == q->rear)
    {
        // printf("\nQueue is empty");
    }
    else
    {
        q->front++;
        int r = q->arr[q->front];
        return r;
    }
}

int main()
{

    struct queue *q = (struct queue *)malloc(sizeof(struct queue));
    // q->front = -1;
    q->front = q->rear = -1;
    // q->rear = -1;
    q->size = 400;
    q->arr = (int *)malloc(sizeof(int) * q->size);

    // BFS implementation
    int node;
    int i = 0;
    int visited[7] = {0, 0, 0, 0, 0, 0, 0};
    int a[7][7] = {
        {0, 1, 1, 1, 0, 0, 0},
        {1, 0, 1, 0, 0, 0, 0},
        {1, 1, 0, 1, 1, 0, 0},
        {1, 0, 1, 0, 1, 0, 0},
        {0, 0, 1, 1, 0, 1, 1},
        {0, 0, 0, 0, 1, 0, 0},
        {0, 0, 0, 0, 1, 0, 0},
    };
    printf("%d ", i);
    visited[i] = 1;
    enQueue(q, i); // enQueue for exploration
    while (!isEmpty(q))
    {
        int node = deQueue(q);
        for (int j = 0; j < 7; j++)
        {
            if (a[node][j] == 1 && visited[j] == 0)
            {
                printf("%d ", j);
                visited[j] = 1;
                enQueue(q, j);
            }
        }
    }

    return 0;
}