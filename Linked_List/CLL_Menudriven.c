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
        node->next = head;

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

        printf("Do you want to continue? y(yes) / n(no): ");
        scanf("%1s", str); // Read only one character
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

struct Node * insertatbegin()
{
    struct Node *new;
    int data;
    printf("Enter data to insert at beginning: ");
    scanf("%d", &data);
    new = (struct Node *)malloc(sizeof(struct Node));
    new->data = data;
    new->next = head;
    head = new;
    return head;
}

struct Node * inseratend()
{
    struct Node *new, *ptr;
    ptr = head;
    int data;
    printf("Enter data to insert at end: ");
    scanf("%d", &data);
    new = (struct Node *)malloc(sizeof(struct Node));
    while (ptr->next != head)
        ptr = ptr->next;
    new->data = data;
    ptr->next = new;
    new->next = head;
    return head;
}

struct Node * insertafternode()
{
    struct Node *new, *ptr, *prevnode;
    int val, data;
    printf("Enter the value you want to insert data after: ");
    scanf("%d", &val);
    printf("Enter the data you want to insert: ");
    scanf("%d", &data);
    new = (struct Node *)malloc(sizeof(struct Node));
    new->data = data;
    ptr = head->next;
    prevnode = head;
    while (prevnode->data != val)
    {
        prevnode = prevnode->next;
        ptr = ptr->next;
    }
    prevnode->next = new;
    new->next = ptr;
    return head;
}

struct Node *insertbeforenode()
{
    struct Node *new, *ptr, *prevnode;
    int data, val;
    printf("Enter the value you want to insert data before: ");
    scanf("%d", &val);
    printf("Enter the data you want to insert: ");
    scanf("%d", &data);
    new = (struct Node *)malloc(sizeof(struct Node));
    new->data = data;
    ptr = head->next;
    prevnode = head;
    while (ptr->data != val)
    {
        ptr = ptr->next;
        prevnode = prevnode->next;
    }
    prevnode->next = new;
    new->next = ptr;
    return head;
}

struct Node * deleteatbegin()
{
    struct Node *ptr;
    ptr = head;
    head = head->next;
    free(ptr);
    return head;
}

struct Node * deleteatend()
{
    struct Node *ptr, *prevnode;
    ptr = head->next;
    prevnode = head;
    while (ptr->next != head)
    {
        ptr = ptr->next;
        prevnode = prevnode->next;
    }
    prevnode->next = head;
    free(ptr);
    return head;
}

struct Node * deletenode()
{
    struct Node *ptr, *prevnode;
    int val;
    printf("Enter the value you want to remove from list: ");
    scanf("%d", &val);
    ptr = head->next;
    prevnode = head;
    while (ptr->data != val)
    {
        ptr = ptr->next;
        prevnode = prevnode->next;
    }
    if (ptr->data == val)
    {
        prevnode->next = ptr->next;
        free(ptr);
    }
    return head;
};


int main(int argc, char *argv[])
{
    int opt;
    do
    {
        printf("1. Create circular linked list\n");
        printf("2. Traverse linked list\n");
        printf("3. Add node at the beginning:\n");
        printf("4. Add node at the end:\n");
        printf("5. Add node after a node:\n");
        printf("6. Add node before a node:\n");
        printf("7. Delete node from begin:\n");
        printf("8. Delete node at end:\n");
        printf("9. Delete node with given value: \n");
        printf("10. Exit\n");
        printf("Enter your option: ");
        scanf("%d",&opt);
        switch (opt)
        {
        case 1:
            head = create();
            printf("Circular Linked List created!\n");
            break;
        case 2:
            head = traverse();
            break;
        case 3:
            head = insertatbegin();
            break;
        case 4:
            head = inseratend();
            break;
        case 5:
            head = insertafternode();
            break;
        case 6:
            head = insertbeforenode();
            break;
        case 7:
            head = deleteatbegin();
            break;
        case 8:
            head = deleteatend();
            break;
        case 9:
            head = deletenode();
            break;
        default:
            break;
        }
    } while (opt != 10);
    return 0;
}