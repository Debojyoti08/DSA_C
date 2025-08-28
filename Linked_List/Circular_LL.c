#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void CLLTraversal(struct Node *head)
{
    struct Node *ptr = head;
    while (ptr->next != head)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("%d",ptr->data);
}

struct Node * insertAtfirst(struct Node *head, int data)
{
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head->next;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    return ptr;
}

struct Node * insertAtend(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->data = data;
    ptr->next = head;
    return head;
}

int main()
{
    struct Node * head;
    struct Node * second;
    struct Node * third;
    struct Node * fourth;

    //Allocate meemory for nodes in linked list in heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    //Link first and second nodes
    head ->data = 4;
    head ->next = second;

    //Link second and third nodes;
    second ->data = 3;
    second ->next = third;

    third ->data = 6;
    third ->next = fourth;

    fourth ->data = 1;
    fourth ->next = head;
    //head = insertAtfirst(head, 8);
    head = insertAtend(head, 10);
    CLLTraversal(head);
    return 0;
}
    