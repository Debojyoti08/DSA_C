#include <stdio.h>
#include <string.h>
void selection_sort(int *arr, int n);
int main()
{
    int n, arr[20], i;
    printf("Enter number of elements in array: ");
    scanf("%d",&n);
    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
        scanf("%d",&arr[i]);
    selection_sort(arr, n);
    printf("The sorted array is: ");
    for (i = 0; i < n; i++)
        printf("%d ",arr[i]);
}

void selection_sort(int *arr, int n)
{
    int i, j, temp, minindex;
    for (int i = 0; i < n - 1; i++)
    {
        minindex = i;
        for (j = i + 1; j < n - 1; j++)
        {
            if (arr[j] < arr[minindex])
                minindex = j;
        }
        temp = arr[i];
        arr[i] = arr[minindex];
        arr[minindex] = temp;
    }
}