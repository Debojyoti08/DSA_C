#include <stdio.h>
#include <stdlib.h>
#define max 20

void restoreheapup(int *heap, int index)
{
    int val = heap[index];
    while ((index > 1) && (heap[index/2] < val))
    {
        heap[index] = heap[index/2];
        index/= 2;
    }
    heap[index] = val;
}

void restoreheapdown(int *heap, int index, int n)
{
    int val = heap[index];
    int j = index * 2;
    while (j <= n)
    {
        if ((j < n) && (heap[j] < heap[j + 1]))
            j++;
        if (heap[j] < heap[j/2])
            break;
        heap[j/2] = heap[j];
        j *= 2;
    }
    heap[j/2] = val;
}

int main(int argc, char const *argv[])
{
    int heap[max], n, i, j;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: \n");
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &heap[i]);
        restoreheapup(heap, i);
    }
    j = n;
    for (i = 1; i <= j; i++)
    {
        int temp;
        temp = heap[1];
        heap[1] = heap[n];
        heap[n] = temp;
        n = n - 1;
        restoreheapdown(heap, 1, n);
    }
    n = j;
    printf("The sorted elements are: \n");
    for (i = 1; i <= n; i++)
        printf("%d ", heap[i]);
    return 0;
}