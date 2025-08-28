//In multiple queue, we divide a queue into subqueues for more efficiency.
#include <stdio.h>
#include <stdlib.h>
#define max 100
int queue[max], rearA = -1, frontA = -1, rearB = max, frontB = max;

void insertA(int val)
{
    if (rearA == -1 && rearB == -1)
    {
        printf("Overflow \n");
    }
    else
    {
        if (rearA == -1 && frontA == -1)
        {
            rearA = frontA = 0;
            queue[rearA] = val;
        }
        else
        {
            queue[++rearA] = val;
        }
    }
}

int deleteA()
{
    int val;
    if (frontA == -1)
    {
        printf("Underflow \n");
        return -1;
    }
    else
    {
        val = queue[frontA];
        frontA++;
        if (frontA > rearA)
        {
            frontA = rearA = -1;
        }
        return val;
    }
}

void display_A()
{
    if (frontA == rearA)
    {
        printf("Queue is empty");
    }
    else
    {
        for (int i = frontA; i <= rearA; i++)
            printf("%d \n", queue[i]);
    }
}

void insertB(int val)
{
    if (rearA == -1 && rearB == -1)
        printf("Overflow \n");
    else
    {
        if (rearB == max && frontB == max)
        {
            rearB = frontB = max - 1;
            queue[rearB] = val;
        }
        else
            queue[--rearB] = val;
    }
}

int deleteB()
{
    int val;
    if (frontB == max)
    {
        printf("Underflow \n");
        return -1;
    }
    else
    {
        val = queue[frontB];
        frontB--;
        if (frontB < rearB)
            frontB = rearB = max;
        return val;
    }
}

void display_B()
{
    if (frontB == rearB)
        printf("Queue is empty \n");
    else
    {
        for (int i = frontB; i >= rearB; i--)
            printf("%d \n", queue[i]);
    }
}

int main(int argc, char const *argv[])
{
    int opt, val;
    do
    {
        printf("****Multiple Queue Menu**** \n");
        printf("1. Insert in queue A \n");
        printf("2. Insert in queue B \n");
        printf("3. Delete from queue A \n");
        printf("4. Delete from queue B \n");
        printf("5. Display elements of A \n");
        printf("6. Display elements of B \n");
        printf("7. Exit \n");
        printf("Enter your option: ");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            printf("Enter the value you want to insert in A: ");
            scanf("%d", &val);
            insertA(val);
            break;
        case 2:
            printf("Enter the value you want to insert in B: ");
            scanf("%d", &val);
            insertB(val);
            break;
        case 3:
            val = deleteA();
            if (val != -1)
                printf("The value deleted from queue A is: %d \n", val);
            break;
        case 4:
            val = deleteB();
            if (val != -1)
                printf("The value deleted from queue B is: %d \n", val);
            break;
        case 5:
            printf("The contents of queue A are: \n");
            display_A();
            break;
        case 6:
            printf("The contents of queue B are: \n");
            display_B();
        default:
            break;
        }
    } while (opt != 7);
    printf("Program terminated\n");
    return 0;
}
