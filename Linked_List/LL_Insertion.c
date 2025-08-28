#include <stdio.h>
#include <stdlib.h>
struct Node 
{
    int data;
    struct Node * next;
};

void LLTraversal(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
}

//Insertion at beginning of linked list
struct Node * insertatfirst(struct Node *head, int data)
{
    struct Node * ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->next = head;
    ptr->data = data;
    return ptr;
}

//Insertion in between in a linked list
struct Node * insertatIndex(struct Node * head, int data, int index)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    int i = 0;
    while (i != index);
    {
        p = p->next;
        i++;
    }
    ptr->data = data;
    ptr->next = p->next;
    p->next = ptr;
    return head;
}

//Insertion at the end of a linked list
struct Node * insertatEnd(struct Node * head, int data)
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

//Insertion after a given node
struct Node * insertAfterNode(struct Node *head, struct Node *prevnode, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = prevnode->next;
    prevnode->next = ptr;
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
    head ->data = 7;
    head ->next = second;

    //Link second and third nodes;
    second ->data = 11;
    second ->next = third;

    third ->data = 20;
    third ->next = fourth;

    fourth ->data = 31;
    fourth ->next = NULL;

    //LLTraversal(head);
    //head = insertatfirst(head, 5);
    //LLTraversal(head);
    //head = insertatIndex(head, 15, 2);
    //head = insertatEnd(head, 45);
    head = insertAfterNode(head, second, 12);
    LLTraversal(head);
    return 0;
}