#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    return 0;
}

int isFull(struct Node *top)
{
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));
    if (p == NULL) {
        return 1;
    }
    return 0;
}

struct Node * push(struct Node **top, int x)
{
    if (isFull(*top))
    {
        printf("Stack Overflow\n");
    }
    else
    {
        struct Node *p = (struct Node *)malloc(sizeof(struct Node));
        p->data = x;
        p->next = *top;
        *top = p;
    }
    return *top;
}

int pop(struct Node **top)
{
    if(isEmpty(*top))
    {
        printf("Stack Underflow");
    }
    else {
        struct Node *n = *top;
        int x = n->data;
        *top = (*top)->next;
        free(n);
        return x;
    }
}

int peek(int pos, struct Node *top)
{
    struct Node *ptr = top;
    for (int i = 0; (i < pos - 1 && ptr != NULL); i++) {
        ptr = ptr->next;
    }
    if (ptr != NULL) {
        return ptr->data;
    }
    return -1;
}
void LLTraversal(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct Node *top = NULL;
    top = push(&top, 45);
    top = push(&top, 50);
    top = push(&top, 55);
    top = push(&top, 60);
    top = push(&top, 65);
    top = push(&top, 70);
    //printf("Topmost element %d popped\n", pop(&top));
    //LLTraversal(top);
    printf("%d",peek(4, top));
    return 0;
}