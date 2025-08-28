#include <stdio.h>
#include <stdlib.h>

struct Queue
{
    int size;
    int f;
    int r;
    int *arr;
};

int isFull(struct Queue *q)
{
    if (q->r == q->size - 1)
    {
        return 1;
    }
    return 0;
}

int isEmpty(struct Queue *q)
{
    if (q->r == q->f)
    {
        return 1;
    }
    return 0;
}

void enqueue(struct Queue *q, int val)
{
    if (isFull(q))
    {
        printf("Queue overflow\n");
    }
    else
    {
        q->r++;
        q->arr[q->r] = val;
    }
}

int dequeue(struct Queue *q)
{
    int a = -1;
    if (isEmpty(q))
    {
        printf("Queue underflow\n");
    }
    else {
        q->f++;
        return q->arr[q->f];
    }
    return a;
}
int main()
{
    struct Queue q;
    q.size = 20;
    q.f = -1;
    q.r = -1;
    q.arr = (int *)malloc(q.size * sizeof(int));

    //Enqueue few elements
    enqueue(&q, 12);
    enqueue(&q, 14);
    enqueue(&q, 15);
    enqueue(&q, 20);
    printf("%d\n", dequeue(&q));
    printf("%d\n", dequeue(&q));
    if (isEmpty(&q))
    {
        printf("Queue is empty");
    }
    else {
        printf("Queue is not empty");
    }
    return 0;
}