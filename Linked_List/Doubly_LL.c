#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node * DLLTraversal_forward(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("%d\n",ptr->data);
        ptr = ptr->next;
    }
}

struct Node *DLLTraversal_backward(struct Node *ptr)
{
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    while (ptr != NULL)
    {
        printf("%d\n",ptr->data);
        ptr = ptr->prev;
    }
}

struct Node * insertAtfirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    ptr->prev = NULL;
    return ptr;
}

struct Node * insertAtend(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    while (p->next != NULL)
    {
        p = p->next;
    }
    ptr->data = data;
    p->next = ptr;
    ptr->next = NULL;
    return head;
}

struct Node * insertAfterNode(struct Node *head, int data, int val)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    ptr->data = data;
    while (p->data != val && p != NULL)
    {
        p = p->next;
    }
    ptr->next = p->next;
    if (p->next != NULL) {
        p->next->prev = ptr;
    }
    p->next = ptr;
    ptr->prev = p;
    return head;
}

struct Node * insertBeforeNode(struct Node *head, int data, int val)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    while (p->data != val && p != NULL)
    {
        p = p->next;
    }    
    ptr->data = data;
    p->prev->next = ptr;
    ptr->prev = p->prev;
    ptr->next = p;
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

    head->data = 23;
    head->next = sec;
    head->prev = NULL;

    sec->data = 34;
    sec->next = third;
    sec->prev = head;

    third->data = 56;
    third->next = fourth;
    third->prev = sec;
    
    fourth->data = 52;
    fourth->next = NULL;
    fourth->prev = third;

    //head = insertAtfirst(head, 20);
    //head = insertAtend(head, 25);
    //head = insertAfterNode(head, 45, 34);
    head = insertBeforeNode(head, 101, 34);
    DLLTraversal_forward(head);
    //DLLTraversal_backward(head);
    return 0;
}