#include <stdio.h>
#include <stdlib.h>

struct Stack
{
    int size;
    int top;
    int *arr;
};

int isFull(struct Stack * ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    return 0;
}

int isEmpty(struct Stack * ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    } else {
        return 0;
    }
}

void push(struct Stack *ptr, int val)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow\n");
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

int pop(struct Stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack Underflow\n");
        return -1;
    }
    else
    {
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}

int peek(struct Stack *sp, int i)
{
    int arrInd = sp->top - i + 1;
    if (arrInd < 0)
    {
        printf("Invalid position");
        return -1;
    }
    else {
        return sp->arr[arrInd];
    }
}
int main()
{
    struct Stack *sp = (struct Stack *)malloc(sizeof(struct Stack));
    sp->size = 10;
    sp->top = -1;
    sp->arr = (int *)malloc(sp->size * sizeof(int));

    push(sp, 56);
    push(sp,67);
    push(sp,12);
    push(sp, 79);
    push(sp, 45);
    //printf("Element %d popped\n", pop(sp));
    //printf("Element %d popped\n", pop(sp));
    //printf("1 element pushed into stack\n");

    for (int j = 1; j <= sp->top + 1; j++)
    {
        printf("Value at position %d is %d \n", j, peek(sp, j));
    }
    printf("%d",isEmpty(sp));
    return 0;
}