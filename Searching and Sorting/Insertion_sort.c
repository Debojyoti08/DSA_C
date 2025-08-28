#include <stdio.h>
#include <string.h>
void insertion_sort(int arr[], int n);

int main() 
{
    int arr[20], n;
    printf("Enter number of elements in array: ");
    scanf("%d",&n);
    printf("Enter elements in the array: ");
    for (int i = 0; i < n; i++)
        scanf("%d",&arr[i]);
    insertion_sort(arr, n);
    printf("Sorted array elements are: ");
    for (int i = 0; i < n; i++)
        printf("%d ",arr[i]);
    return 0;
}
void insertion_sort(int arr[], int n)
{
    int i, j, temp;
    for (i = 1; i < n; i++)
    {
        temp = arr[i];
        j = i - 1;
        while (temp < arr[j] && j >= 0)
        {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = temp;
    }   
}