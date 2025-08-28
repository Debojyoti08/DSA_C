#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;

struct Node * create()
{
    struct Node *new, *ptr;
    int data;
    char str[2];
    do
    {
        new = (struct Node *)malloc(sizeof(struct Node));
        printf("Enter data: ");
        scanf("%d", &data);
        new->data = data;
        new->next = NULL;
        if (head == NULL)
        {
            head = new;
            new->prev = NULL;
            ptr = new;
        }
        else
        {
            ptr->next = new;
            new->prev = ptr;
            ptr = new;
        }
        printf("Do you want to continue? y(yes) / n(no): ");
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

struct Node * insertatbegin()
{
    struct Node *new;
    int data;
    new = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter data you want to insert: ");
    scanf("%d", &data);
    new->data = data;
    new->next = head;
    head = new;
    head->prev = NULL;
    return head;    
}

struct Node * insertatend()
{
    struct Node *new, *ptr;
    int data;
    new = (struct Node *)malloc(sizeof(struct Node));
    ptr = head;
    printf("Enter data you want to insert: ");
    scanf("%d", &data);
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    new->data = data;
    ptr->next = new;
    new->prev = ptr;
    new->next = NULL;
    return head;
}

struct Node * insertbeforenode()
{
    struct Node *new, *ptr, *prevnode;
    int data, val;
    printf("Enter data before which you want to insert: ");
    scanf("%d", &val);
    printf("Enter data you want to insert: ");
    scanf("%d", &data);
    new = new = (struct Node *)malloc(sizeof(struct Node));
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
    new->prev = prevnode;
    ptr->prev = new;
    return head;
}

struct Node * insertafternode()
{
    struct Node *new, *ptr, *prevnode;
    int data, val;
    printf("Enter data after which you want to insert: ");
    scanf("%d", &val);
    printf("Enter data you want to insert: ");
    scanf("%d", &data);
    new = new = (struct Node *)malloc(sizeof(struct Node));
    new->data = data;
    ptr = head->next;
    prevnode = head;
    while (prevnode->data != val)
    {
        ptr = ptr->next;
        prevnode = prevnode->next;
    }
    prevnode->next = new;
    new->next = ptr;
    new->prev = prevnode;
    ptr->prev = new;
    return head;
}

struct Node * deletehead()
{
    struct Node *ptr;
    ptr = head;
    head = head->next;
    head->prev = NULL;
    free(ptr);
    return head;
}

struct Node * deletelast()
{
    struct Node *ptr;
    ptr = head;
    while (ptr->next != NULL)
    {
        ptr = ptr->next;
    }
    ptr->prev->next = NULL;
    free(ptr);
    return head;
}

struct Node * deletebeforenode()
{
    struct Node *ptr;
    int val;
    ptr = head;
    printf("Enter data before which you want to delete node: ");
    scanf("%d", &val);
    while (ptr->data != val)
    {
        ptr = ptr->next;
    }
    ptr->prev->next = ptr->next;
    ptr->next->prev = ptr->prev;
    free(ptr);
    return head;
}

struct Node * deleteafternode()
{
    struct Node *ptr, *temp;
    int val;
    ptr = head;
    printf("Enter data after which you want to delete node: ");
    scanf("%d", &val);
    while (ptr->data != val)
    {
        ptr = ptr->next;
    }
    temp = ptr->next;
    ptr->next = temp->next;
    temp->next->prev = ptr;
    free(temp);
    return head;
}

int main()
{
    int opt;
    do
    {
        printf("Choose what you want to do from the following: \n");
        printf("1. Create linked list\n");
        printf("2. Traverse linked list\n");
        printf("3. Add node at the beginning:\n");
        printf("4. Add node at the end:\n");
        printf("5. Add node before a node:\n");
        printf("6. Add node after a node:\n");
        printf("7. Delete node from begin:\n");
        printf("8. Delete node at end:\n");
        printf("9. Delete node before a value:\n");
        printf("10. Delete node after a value:\n");
        printf("11. Exit\n");
        printf("Enter your option: ");
        scanf("%d",&opt);
        switch (opt)
        {
        case 1:
            head = create();
            printf("Linked List created!\n");
            break;
        case 2:
            head = traverse();
            break;
        case 3:
            head = insertatbegin();
            break;
        case 4:
            head = insertatend();
            break;
        case 5:
            head = insertbeforenode();
            break;
        case 6:
            head = insertafternode();
            break;
        case 7:
            head = deletehead();
            break;
        case 8:
            head = deletelast();
            break;
        case 9:
            head = deletebeforenode();
            break;
        case 10:
            head = deleteafternode();
            break;
        default:
            break;
        }
    } while (opt != 11);
    return 0;
}