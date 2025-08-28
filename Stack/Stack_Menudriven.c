#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Stack
{
    int size;
    int top;
    int *arr;
};

int isEmpty(struct Stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    return 0;
}

int isFull(struct Stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    return 0;
}

void push(struct Stack *ptr)
{
    int val;
    if (isFull(ptr))
    {
        printf("Stack is full. Elements cannot be pushed. \n");
    }
    else
    {
        printf("Enter element you want to insert: ");
        scanf("%d", &val);
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

void pop(struct Stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack is empty.\n");
    }
    else
    {
        int val = ptr->arr[ptr->top];
        ptr->top--;
        printf("%d\n", val);
    }
}

void display(struct Stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack is empty. No elements to display\n");
    }
    else
    {
        for (int i = ptr->top; i >= 0; i--)
        {
            printf("%d\n", ptr->arr[i]);
        }
    }
}

 void peek(struct Stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("%d\n", ptr->arr[ptr->top]);
    }
}

int main(int argc, char *argv[])
{
    int n;
    struct Stack *s = (struct Stack *)malloc(sizeof(struct Stack));
    printf("Enter size of stack you want to create: ");
    scanf("%d", &n);
    s->size = n;
    s->top = -1;
    s->arr = (int *)malloc(s->size * sizeof(int));
    int val, opt;
    do
    {
        printf("1. Push elements into stack: \n");
        printf("2. Pop element from stack: \n");
        printf("3. Display elements of stack: \n");
        printf("4. Peek \n");
        printf("5. Exit. \n");
        printf("Enter your option: ");
        scanf("%d", &opt);
        switch (opt)
        {
        case 1:
            push(s);
            break;
        case 2:
            pop(s);
            break;
        case 3:
            display(s);
            break;
        case 4:
            peek(s);
            break;
        default:
            break;
        } 
    } while (opt != 5);
    printf("Program terminated");
    return 0;
}