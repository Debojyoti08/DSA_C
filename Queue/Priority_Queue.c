#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    int priority;
    struct Node *next;
};

struct Node *head = NULL;

struct Node * insert(struct Node *head)
{
    int pri, val;
    struct Node *ptr, *p;
    ptr = (struct Node *)malloc(sizeof(struct Node));
    printf("Enter the value and it's priority: ");
    scanf("%d %d", &val, &pri);
    ptr->data = val;
    ptr->priority = pri;
    if (head == NULL || pri < head->priority)
    {
        ptr->next = head;
        head = ptr;
    }
    else
    {
        p = head;
        while (p->next != NULL && p->next->priority <= pri)
            p = p->next;
        ptr->next = p->next;
        p->next = ptr;
    }
    return head;
}

struct Node * delete(struct Node *head)
{
    struct Node *ptr;
    if (head == NULL)
    {
        printf("Queue is empty \n");
    }
    else
    {
        ptr = head;
        printf("Deleted item is: %d \n", ptr->data);
        head = head->next;
        free(ptr);
    }
    return head;
}

void display(struct Node *head)
{
    struct Node *ptr;
    ptr = head;
    if (head == NULL)
        printf("Underflow. Queue is empty. \n");
    else
    {
        printf("Priority Queue is: \n");
        while (ptr != NULL)
        {
            printf("%d \n", ptr->data);
            ptr = ptr->next;
        }
    }
}

int main(int argc, char const *argv[])
{
    int opt;
    do
    {
        printf("****Priority Queue Main Menu**** \n");
        printf("1. Insert element \n");
        printf("2. Delete from queue \n");
        printf("3. Display elements of queue \n");
        printf("4. Exit \n");
        printf("Enter your choice: ");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            head = insert(head);
            break;
        case 2:
            head = delete(head);
            break;
        case 3:
            display(head);
            break;
        default:
            break;
        }
    } while (opt != 4);
    printf("Program terminated");
    return 0;
}
