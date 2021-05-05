#include <stdio.h>
#include <stdlib.h>

struct stack
{
    int top;
    int size;
    int *arr;
};

int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    return 0;
}
int isFull(struct stack *ptr)
{
    if (ptr->size - 1 == ptr->top)
    {
        return 1;
    }
    return 0;
}

void push(struct stack *ptr,int value){
    if(isFull(ptr)){
        printf("Stack is overflow ");
    }
    else{
        ptr->arr[ptr->top+1] = value;
        ptr->top++;
    }
}

int pop(struct stack *ptr){
    if(isEmpty(ptr)){
        printf("stack is underFlow");
    }else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }

}
int peek(struct stack *ptr){
    return ptr->arr[ptr->top];
}

int main()
{

    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 5;
    s->top = -1;
    s->arr = (int *)malloc(sizeof(int) * s->size);

    s->arr[0] = 1;
    s->top++;

    s->arr[1] = 1;
    s->top++;
    push(s,45);
    push(s,41);
    printf("Peek is %d",peek(s));
 

    if (isEmpty(s))
    {
        printf("Stack is empty");
    }
    if (isFull(s))
    {
        printf("Stack is fulled");
    }

    return 0;
}