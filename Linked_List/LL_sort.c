#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node * create()
{
    struct Node *node, *ptr;
    int data;
    char str[2];
    do
    {
        node = (struct Node *)malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &data);
        node->data = data;
        node->next = NULL;
        if (head == NULL)
        {
            head = node;
            ptr = node;
        }
        else
        {
            ptr->next = node;
            ptr = node;
        }
        printf("Do you want to continue? y/n: ");
        scanf("%1s", str);
    } while (strcmp(str, "y") == 0);
    return head;
}

struct Node * traverse()
{
    struct Node *ptr;
    ptr = head;
    while (ptr != NULL)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
    return head;
}

struct Node * sort()
{
    struct Node *ptr1, *ptr2;
    int temp;
    ptr1 = head;
    while(ptr1->next != NULL)
    {
        ptr2 = ptr1->next;
        while (ptr2 != NULL)
        {
            if (ptr1->data > ptr2->data)
            {
                temp = ptr1->data;
                ptr1->data = ptr2->data;
                ptr2->data = temp;
            }
            ptr2 = ptr2->next;
        }
        ptr1 = ptr1->next;
    }
    return head;
}

int main()
{
    int opt;
    do
    {
        printf("1. Create linked list: \n");
        printf("2. Sort linked list: \n");
        printf("3. Traverse linked list: \n");
        printf("4. Exit: \n");
        printf("Enter your option: ");
        scanf("%d", &opt);
        switch (opt)
        {
        case 1:
            create();
            printf("Linked List created! \n");
            break;
        case 2:
            sort();
            break;
        case 3:
            traverse();
            break;
        default:
            break;
    
        }
    } while (opt != 4);
    return 0;
}