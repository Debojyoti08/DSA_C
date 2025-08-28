#include <stdio.h>
#include <stdlib.h>
#define max 100
int DEqueue[max];
int left = -1;
int right = -1;

void insert_left()
{
    int val;
    printf("Enter value you want to insert: ");
    scanf("%d", &val);
    if((left == -1 && right == max - 1) || (left == right + 1))
    {
        printf("Overflow \n");
    }
    else if (left == -1)
    {
        left = 0;
        right = 0;
    }
    else
    {
        if (left == 0)
            left = max - 1;
        else
            left = left - 1;
    }
    DEqueue[left] = val;
}

void insert_right()
{
    int val;
    printf("Enter value you want to insert: ");
    scanf("%d", &val);
    if ((left == 0 && right == max - 1) || (left == right + 1))
    {
        printf("Overflow \n");
    }
    else if (left == -1)
    {
        left = 0;
        right = 0; 
    }
    else
    {
        if (right == max - 1)
            right = 0;
        else
            right = right + 1;
    }
    DEqueue[right] = val;
}
void delete_left()
{
    if (left == -1)
    {
        printf("Underflow \n");
    }
    printf("The deleted element is: %d \n", DEqueue[left]);
    if (left == right)
    {
        left = -1;
        right = -1;
    }
    else
    {
        if (left == max - 1)
            left = 0;
        else
            left++;
    }
}

void delete_right()
{
    if (left == -1)
    {
        printf("Underflow \n");
    }
    printf("The deleted element is: %d \n", DEqueue[right]);
    if (left == right)
    {
        left = -1;
        right = -1;
    }
    else
    {
        if (right == 0)
            right = max - 1;
        else
            right--;
    }
}

void display()
{
    int front = left, rear = right;
    if (front == -1)
        printf("The Queue is empty. \n");
    printf("The elements of the queue are: \n");
    if (front <= rear)
    {
        while (front <= rear)
        {
            printf("%d ", DEqueue[front]);
            front++;
        }
    }
    else
    {
        while (front <= max - 1)
        {
            printf("%d \n", DEqueue[front]);
            front++;
        }
        front = 0;
        while (front <= rear)
        {
            printf("%d ", DEqueue[front]);
            front++;
        }
    }
    printf("\n");
}
void input_restricted_DEqueue()
{
    int opt;
    do
    {
        printf("****Input Restricted DEqueue**** \n");
        printf("1. Insert at right: \n");
        printf("2. Delete from left: \n");
        printf("3. Delete from right: \n");
        printf("4. Display \n");
        printf("5. Exit \n");
        printf("Enter your option: ");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            insert_right();
            break;
        case 2:
            delete_left();
            break;
        case 3:
            delete_right();
            break;
        case 4:
            display();
            break;
        default:
            break;
        }
    } while (opt != 5);
}

void output_restricted_DEqueue()
{
    int opt;
    do
    {
        printf("****Output Restricted DEqueue**** \n");
        printf("1. Insert at right: \n");
        printf("2. Insert at left: \n");
        printf("3. Delete from left: \n");
        printf("4. Display \n");
        printf("5. Exit \n");
        printf("Enter your option: ");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            insert_right();
            break;
        case 2:
            insert_left();
            break;
        case 3:
            delete_left();
            break;
        case 4:
            display();
            break;
        default:
            break;
        }
    } while (opt != 5);
}

int main(int argc, char const *argv[])
{
    int opt;
    printf("****DEQUEUE MAIN MENU****\n");
    printf("1. Input Restricted DEqueue: \n");
    printf("2. Output restricted DEqueue: \n");
    printf("Enter your option: ");
    scanf("%d", &opt);
    switch (opt)
    {
    case 1:
        input_restricted_DEqueue();
        break;
    case 2:
        output_restricted_DEqueue();
        break;
    default:
        break;
    }
    return 0;
}