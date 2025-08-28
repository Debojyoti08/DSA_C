#include <stdio.h>
#include <stdlib.h>

void Bubble_Sort(int *arr, int n)
{
    int temp;
    for (int i = 0; i < n - 1; i++)
    {
        int flag = 0;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        if (flag == 0)
            break;
    }
}

int main()
{
    int n, *arr;
    printf("Enter size of array: ");
    scanf("%d", &n);
    arr = (int *)malloc(n * sizeof(int));
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    Bubble_Sort(arr, n);
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
}