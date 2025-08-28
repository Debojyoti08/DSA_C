#include <stdio.h>
#include <stdlib.h>
#define max 3

int stack[max], top = -1;

void push(int stack[], int val)
{
    if (top == max - 1)
    {
        printf("Stack Overflow \n");
    }
    else
    {
        top++;
        stack[top] = val;
    }
}

int pop(int stack[])
{
    if (top == -1)
    {
        printf("Stack Underflow \n");
        return -1;
    }
    else
    {
        int val = stack[top];
        top--;
        return val;
    }
}

void display(int stack[])
{
    if (top == -1)
    {
        printf("Stack Underflow. No elements to display. \n");
    }
    else
    {
        for (int i = top; i >= 0; i--)
        {
            printf("%d \n", stack[i]);
        }
    }
}

int peek(int stack[])
{
    if (top == -1)
    {
        printf("Stack is empty. \n");
        return -1;
    }
    else
    {
        return stack[top];
    }
}

int main(int argc, char const *argv[])
{
    int val, opt;
    do
    {
        printf("****STACK PROGRAM MENU**** \n");
        printf("1. Push \n");
        printf("2. Pop \n");
        printf("3. Display elements of stack \n");
        printf("4. Peek \n");
        printf("5. End Program \n");
        printf("Enter your choice: ");
        scanf("%d", &opt);
        switch (opt)
        {
        case 1:
            printf("Enter element you want to insert in stack: ");
            scanf("%d", &val);
            push(stack, val);
            break;
        case 2:
            val = pop(stack);
            if (val != -1)
                printf("The popped value is: %d \n", val);
            break;
        case 3:
            display(stack);
            break;
        case 4:
            val = peek(stack);
            if (val != -1)
                printf("The topmost element is: %d \n", val);
            break;
        default:
            break;
        }
    } while (opt != 5);
    printf("Program Terminated.");
    return 0;
}
