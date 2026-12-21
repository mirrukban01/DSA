#include <stdio.h>

#define MAX 100

int createStack(int stack[], int n)
{
    printf("Enter %d stack elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &stack[i]);
    return n - 1;
}

void traversal(int stack[], int top)
{
    printf("Stack from top to bottom: ");
    for (int i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main()
{
    int stack[MAX], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int top = createStack(stack, n);
    traversal(stack, top);
    return 0;
}
