#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

void CDLL_Traversal(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr->next != head)
    {
        printf("%d\n",ptr->data);
        ptr = ptr->next;
    }
    printf("%d",ptr->data);
}

struct Node *CDLLTraversal_backward(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr->next != head)
    {
        ptr = ptr->next;
    }
    struct Node *last = ptr;
    while (ptr->prev != last)
    {
        printf("%d\n",ptr->data);
        ptr = ptr->prev;
    }
    printf("%d",ptr->data);
}

struct Node * insertAtfirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    ptr->data = data;
    while (p->next != head)
    {
        p = p->next;
    }
    ptr->prev = p;
    p->next = ptr;
    ptr->next = head;
    head->prev = ptr;
    head = ptr;
    return head;
}

struct Node * insertAtend(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    while(p->next != head)
    {
        p = p->next;
    }
    ptr->data = data;
    ptr->prev = p;
    p->next = ptr;
    ptr->next = head;
    head->prev = ptr;
    return head;
}

struct Node * deleteFirst(struct Node *head)
{
    struct Node *ptr = head;
    struct Node *temp;
    while (ptr->next != head)
    {
        ptr = ptr->next;
    }
    ptr->next = head->next;
    temp = head;
    head = head->next;
    head->prev = ptr;
    free(temp);
    return head;
}

int main()
{
    struct Node *head;
    struct Node *sec;
    struct Node *third;
    struct Node *fourth;
    head = (struct Node *)malloc(sizeof(struct Node));
    sec = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 12;
    head->next = sec;
    head->prev = fourth;

    sec->data = 56;
    sec->next = third;
    sec->prev = head;

    third->data = 9;
    third->next = fourth;
    third->prev = sec;
    
    fourth->data = 10;
    fourth->next = head;
    fourth->prev = third;

    //head = insertAtfirst(head, 5);
    //head = insertAtend(head, 101);
    head = deleteFirst(head);
    CDLL_Traversal(head);
    //CDLLTraversal_backward(head);
    return 0;
}