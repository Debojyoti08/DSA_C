#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node * next;
};


int main()
{
    struct Node * head;
    struct Node * second;
    struct Node * third;

    //Allocate meemory for nodes in linked list in heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    //Link first and second nodes
    head ->data = 7;
    head ->next = second;

    //Link second and third nodes;
    second ->data = 11;
    second ->next = third;

    //Terminate list
    third ->data = 20;
    third ->next = NULL;
    return 0;
}