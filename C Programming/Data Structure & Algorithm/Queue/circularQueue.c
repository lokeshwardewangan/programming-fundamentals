

#include <stdio.h>
#include <stdlib.h>

struct circularQueue
{
    int front;
    int rear;
    int *arr;
    int size;
};

int isEmpty(struct circularQueue *q)
{
    if (q->rear == q->front)
        return 1;
    return 0;
}
int isFull(struct circularQueue *q)
{
    if ((q->rear + 1) % q->size == q->front)
        return 1;
    return 0;
}
void enQueue(struct circularQueue *q, int value)
{
    if (q->size - 1 == q->rear)
    {
        printf("Queue is fulled");
    }
    else
    {
        q->rear = (q->rear + 1) % (q->size);
        q->arr[q->rear] = value;
        printf("\n%d is pushed", value);
    }
}
int main(int argc, char const *argv[])
{
    struct circularQueue *q;

    return 0;
}
