#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

Node *push(Node *top, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = top;
    return newNode;
}

Node *createStack(int n)
{
    Node *top = NULL;
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        top = push(top, value);
    }
    return top;
}

void peek(Node *top)
{
    if (top == NULL)
        printf("Stack is empty.\n");
    else
        printf("Top element: %d\n", top->data);
}

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    Node *top = createStack(n);
    peek(top);
    return 0;
}
