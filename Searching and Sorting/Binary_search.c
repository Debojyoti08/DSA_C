#include <stdio.h>

int main()
{
    int n, ele, pos ,arr[10], found = 0;
    int low, high, mid;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter element that has to be searched: ");
    scanf("%d",&ele);
    low = 0;
    high = n - 1;
    while (low <= high)
    {
        mid = (high + low) / 2;
        if (arr[mid] == ele)
        {
            found = 1;
            pos = mid;
            printf("Element found at index %d",pos);
            break;
        }
        else if (arr[mid] > ele)
            high = mid - 1;
        else
            low = mid + 1;
    }
    if (low > high && found == 0)
        printf("Element not found");
    return 0;
}