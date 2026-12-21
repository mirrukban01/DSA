#include <stdio.h>

#define MAX 100

int createStack(int stack[], int n)
{
    printf("Enter %d stack elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &stack[i]);
    return n - 1;
}

int push(int stack[], int top, int value)
{
    if (top == MAX - 1)
    {
        printf("Stack overflow.\n");
        return top;
    }
    stack[++top] = value;
    return top;
}

void display(int stack[], int top)
{
    printf("Stack from top to bottom: ");
    for (int i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main()
{
    int stack[MAX], n, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int top = createStack(stack, n);
    printf("Enter value to push: ");
    scanf("%d", &value);
    top = push(stack, top, value);
    display(stack, top);
    return 0;
}
