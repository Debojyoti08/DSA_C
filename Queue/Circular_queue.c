#include <stdio.h>
#include <stdlib.h>

struct Circularqueue
{
    int f;
    int r;
    int size;
    int *arr;
};

int isFull(struct Circularqueue *q)
{
    if ((q->r + 1) % q->size == q->f) 
    {
        return 1;
    }
    return 0;
}

int isEmpty(struct Circularqueue *q)
{
    if (q->r == q->f)
    {
        return 1;
    }
    return 0;
}

void enqueue(struct Circularqueue *q, int val)
{
    if (isFull(q))
    {
        printf("Queue overflow\n");
    }
    else
    {
        q->r = (q->r + 1) % q->size;
        q->arr[q->r] = val;
        printf("Enqueued element: %d\n", val);
    }
}

int dequeue(struct Circularqueue *q)
{
    int a = -1;
    if (isEmpty(q))
    {
        printf("Queue underflow\n");
    }
    else {
        q->f = (q->f + 1) % q->size;
        return q->arr[q->f];
    }
    return a;
}

int main()
{
    struct Circularqueue q;
    q.size = 5;
    q.f = 0;
    q.r = 0;
    q.arr = (int*) malloc(q.size*sizeof(int));
    enqueue(&q, 15);
    enqueue(&q, 12);
    enqueue(&q, 20);
    printf("Dequeued element: %d\n", dequeue(&q));
    printf("Dequeued element: %d\n", dequeue(&q));
    printf("Dequeued element: %d\n", dequeue(&q));
    enqueue(&q, 14);
    enqueue(&q, 25);
    enqueue(&q, 30);
    enqueue(&q, 35);
    printf("Dequeued element: %d\n", dequeue(&q));
    printf("Dequeued element: %d\n", dequeue(&q));
    printf("Dequeued element: %d\n", dequeue(&q));
    printf("Dequeued element: %d\n", dequeue(&q));

    if (isEmpty(&q))
    {
        printf("Queue is empty");
    }
    if (isFull(&q))
    {
        printf("Queue is full");
    }
    return 0;
}