#include <stdio.h>
#include <stdlib.h>

struct Stack
{
    int size;
    int top;
    char *arr;
};

int isEmpty(struct Stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else {
        return 0;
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

char pop(struct Stack *ptr)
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

int ParenthesisMatch(char *exp)
{
    struct Stack *sp = (struct Stack *)malloc(sizeof(struct Stack));
    sp->size = 100;
    sp->top = -1;
    sp->arr = (char *)calloc(sp->size, sizeof(char));
    int i = 0;
    while (exp[i] != '\0')
    {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
        {
            push(sp, exp[i]);
        }
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if (isEmpty(sp))
            {
                free(sp->arr);
                free(sp);
                return 0;
            }
            pop(sp);
        }
        i++;
    }
    int result = isEmpty(sp); // Check if the stack is empty after processing the expression
    free(sp->arr); // Free the dynamically allocated memory
    free(sp);
    return result;
}

int main()
{
    char exp[100];
    scanf("%s",&exp);
   //Check if stack is empty
   if (ParenthesisMatch(exp)) 
   {
        printf("The parentheses is matching");
   }
   else
   {
        printf("Parenthesis is not matching");
   }

   return 0;
}