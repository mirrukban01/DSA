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

Node *pop(Node *top)
{
    Node *temp;
    if (top == NULL)
    {
        printf("Stack underflow.\n");
        return NULL;
    }
    temp = top;
    printf("Popped element: %d\n", top->data);
    top = top->next;
    free(temp);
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
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    Node *top = createStack(n);
    top = pop(top);
    traversal(top);
    return 0;
}
