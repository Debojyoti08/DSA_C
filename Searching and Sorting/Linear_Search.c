#include <stdio.h>
int main()
{
    int n, pos, ele, arr[10], f = 0;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter element to be searched: ");
    scanf("%d",&ele);
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == ele)
        {
            pos = i;
            f = 1;
            printf("Element found at index %d",i);
            break;
        }
    }
    if (f == 0)
        printf("Element not found");
    return 0;
}