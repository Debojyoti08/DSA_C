#include <stdio.h>
int stack[100];
int top = -1;
void push(int val)
{
    top++;
    stack[top] = val;
}
int pop()
{
    return stack[top--];
}
int main()
{
    int val, n, i;
    int arr[100];
    printf("Enter number of elements you want to insert in array: ");
    scanf("%d",&n);
    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++)
        scanf("%d",&arr[i]);
    for (i = 0; i < n; i++)
        push(arr[i]);
    for (i = 0; i < n; i++)
    {
        val = pop();
        arr[i] = val;
    }
    printf("List in reversed order is: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    return 0;
}