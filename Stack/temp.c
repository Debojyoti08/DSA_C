#include <stdio.h>
#include <stdlib.h>
#define max 100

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

int maxm(int stack[], int size)
{
    int val;
    val = stack[0];
    for (int i = 0; i < size; i++)
    {
        if (stack[i] > val)
            val = stack[i];
    }
    return val;
}

void getMax(int stack[])
{
    int n;
    int n1, n2;
    int val;
    printf("Enter no: ");
    scanf("%d", &n);
    int arr[max];
    for (int i = 1; i <= n; i++)
    {
        scanf("%d %d", &n1, &n2);
        if (n1 == 1)
        {
            push(stack, n2);
        }
        else if (n1 == 2)
        {
            pop(stack);
        }
        else if (n1 == 3)
        {
            val = maxm(stack, top + 1);
            printf("%d\n", val);
        }
    }
}

int main()
{
    getMax(stack);
    return 0;
}
