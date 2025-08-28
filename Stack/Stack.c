#include <stdio.h>
#include <stdlib.h>

struct Stack
{
    int size;
    int top;
    int *arr;
};

void isEmpty(struct Stack *ptr)
{
    if (ptr->top == -1)
    {
        printf("Stack is empty");
    }
    else {
        printf("Stack is not empty");
    }
}

int isFull(struct Stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    return 0;
}

int main()
{
    //struct Stack s;
    //s.size = 80;
    //s.top = -1;
    //s.arr = (int *)malloc(s.size * sizeof(int));
    struct Stack *s = (struct Stack *)malloc(sizeof(struct Stack));
    s->size = 80;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));

    //Pushing an element manually
    s->arr[0] = 7;
    s->top++;
    //Checking if the stack is empty
    isEmpty(s);

    free(s->arr);
    free(s);
    return 0;
}