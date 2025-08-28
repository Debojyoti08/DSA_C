#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Queue
{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct Queue *ptr)
{
    if (ptr->f == ptr->r)
    {
        return 1;
    }
    return 0;
}

int isFull(struct Queue *ptr)
{
    if (ptr->r == ptr->size - 1)
    {
        return 1;
    }
    return 0;
}

void enqueue(struct Queue *ptr)
{
    int val;
    if (isFull(ptr))
    {
        printf("Queue is full. Element cannot be inserted.\n");
    }
    else
    {
        printf("Enter element you want to insert: ");
        scanf("%d", &val);
        ptr->r++;
        ptr->arr[ptr->r] = val;
    }
}

void dequeue(struct Queue *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Queue is empty.\n");
    }
    else
    {
        ptr->f++;
        int val = ptr->arr[ptr->f];
        printf("%d\n", val);
    }
}

void display(struct Queue *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Queue is empty.\n");
    }
    else
    {
        for (int i = ptr->f + 1; i <= ptr->r; i++)
        {
            printf("%d \n", ptr->arr[i]);
        }
    }
}

int main(int argc, char *argv[])
{
    int n;
    struct Queue *q = (struct Queue *)malloc(sizeof(struct Queue));
    printf("Enter size of queue you want to create: ");
    scanf("%d", &n);
    q->size = n;
    q->f = -1;
    q->r = -1;
    q->arr = (int *)malloc(q->size * sizeof(int));
    int val, opt;
    do
    {
        printf("****Queue Menu Driven**** \n");
        printf("1. Enqueue elements into the queue: \n");
        printf("2. Dequeue element from queue: \n");
        printf("3. Display the elements in queue: \n");
        printf("4. Exit\n");
        printf("Enter your option: ");
        scanf("%d", &opt);
        switch (opt)
        {
        case 1:
            enqueue(q);
            break;
        case 2:
            dequeue(q);
            break;
        case 3:
            display(q);
            break;
        default:
            break;
        }
    } while (opt != 4);
    printf("Program finished");
    return 0;
}