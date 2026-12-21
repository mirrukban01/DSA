#include <stdio.h>

#define MAX 100

int createStack(int stack[], int n)
{
    printf("Enter %d stack elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &stack[i]);
    return n - 1;
}

void peek(int stack[], int top)
{
    if (top == -1)
        printf("Stack is empty.\n");
    else
        printf("Top element: %d\n", stack[top]);
}

int main()
{
    int stack[MAX], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int top = createStack(stack, n);
    peek(stack, top);
    return 0;
}
