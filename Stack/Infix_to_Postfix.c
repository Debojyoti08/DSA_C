#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Stack
{
    int size;
    int top;
    char *arr;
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

void push(struct Stack *ptr, char val)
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
        char val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}

int stacktop(struct Stack *sp)
{
    return sp->arr[sp->top];
}

int stackbottom(struct Stack *sp)
{
    return sp->arr[0];
}

int precedence(char ch)
{
    if (ch == '*' || ch == '/') {
        return 3;
    } else if (ch == '+' || ch == '-') {
        return 2;
    } else {
        return 0;
    }
}

int isOperator(char ch)
{
    if (ch == '+' || ch == '*' || ch == '-' || ch == '/') {
        return 1;
    } else {
        return 0;
    }
}

char *infixtopostfix(char *infix)
{
    struct Stack *sp = (struct Stack *)malloc(sizeof(struct Stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)calloc(sp->size, sizeof(char));
    char *postfix = (char *)calloc((strlen(infix) + 1), sizeof(char));
    int i = 0;
    int j = 0;
    while (infix[i] != '\0')
    {
        if (!isOperator(infix[i]) && infix[i] != '(' && infix[i] != ')')
        {
            postfix[j] = infix[i];
            j++;
            i++;
        }
        else if (infix[i] == '(')
        {
            push(sp, infix[i]);
            i++;
        }
        else if (infix[i] == ')')
        {
            while (!isEmpty(sp) && stacktop(sp) != '(')
            {
                postfix[j] = pop(sp);
                j++;
            }
            pop(sp); // Pop the '(' from the stack
            i++;
        }
        else
        {
            while (!isEmpty(sp) && precedence(infix[i]) <= precedence(stacktop(sp)))
            {
                postfix[j] = pop(sp);
                j++;
            }
            push(sp, infix[i]);
            i++;
        }
    }
    while (!isEmpty(sp))
    {
        postfix[j] = pop(sp);
        j++;
    }
    postfix[j] = '\0';

    free(sp->arr);
    free(sp);
    
    return postfix;
}

int main()
{
    char exp[] = "a*b";
    printf("%s",infixtopostfix(exp));
    return 0;
}