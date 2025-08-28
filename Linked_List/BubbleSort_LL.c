#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node * next;
};

void insertAtBegin(struct Node **start_ref, int data)
{
    struct Node *ptr1 = (struct Node *)malloc(sizeof(struct Node));
    ptr1->data = data;
    ptr1->next = *start_ref;
    *start_ref = ptr1;
}

void swap(struct Node *a, struct Node *b)
{
    int temp = a->data;
    a->data = b->data;
    b->data = temp;
}

void bubbleSort(struct Node *start)
{
    int swapped, i;
    struct Node *ptr1;
    struct Node *lptr = NULL;

    //check for empty list
    if (start == NULL)
        return;
    
        do
        {
            swapped = 0;
            ptr1 = start;

            while (ptr1->next != lptr)
            {
                if (ptr1->data > ptr1->next->data)
                {
                    swap(ptr1, ptr1->next);
                    swapped = 1;
                }
                ptr1 = ptr1->next;
            }
            lptr = ptr1;
        }
        while(swapped);
}

void printlist(struct Node *start)
{
    struct Node *temp = start;
    printf("\n");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}

int main()
{
    int arr[] = {12, 56, 2, 11, 1, 90};
    int list_size, i;

    //start with empty linked list
    struct Node *start = NULL;

    //create linked list from arr
    for (i = 0; i < 6; i++)
    {
        insertAtBegin(&start, arr[i]);
    }

    printf("\nLinked list before sorting ");
    printlist(start);

    bubbleSort(start);

    printf("\nLinked list after sorting");
    printlist(start);

    getchar();
    return 0;
}