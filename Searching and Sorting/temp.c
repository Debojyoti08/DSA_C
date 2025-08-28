#include <stdio.h>
#include <stdlib.h>

void selectionsort(int *arr, int n)
{
    int i, j, temp, minindex;
    for (int i = 0; i < n - 1; i++)
    {
        minindex = i;
        for (int j = i + 1; j < n - 1; j++)
        {
            if (arr[j] < arr[minindex])
            {
                minindex = j;
            }

        }
        temp = arr[i];
        arr[i] = arr[minindex];
        arr[minindex] = temp;
    }
}

int main()
{
    int n, *arr;
    printf("Enter the size of your array: ");
    scanf("%d", &n);
    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    selectionsort(arr, n);
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}