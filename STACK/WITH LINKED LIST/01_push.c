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

void traversal(Node *top)
{
    Node *p = top;
    printf("Stack from top to bottom: ");
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}

int main()
{
    int n, value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    Node *top = createStack(n);
    printf("Enter value to push: ");
    scanf("%d", &value);
    top = push(top, value);
    traversal(top);
    return 0;
}
