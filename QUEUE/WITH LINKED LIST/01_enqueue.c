#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

void enqueue(Node **front, Node **rear, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    if (*front == NULL)
        *front = newNode;
    else
        (*rear)->next = newNode;
    *rear = newNode;
}

void createQueue(int n, Node **front, Node **rear)
{
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        enqueue(front, rear, value);
    }
}

void traversal(Node *front)
{
    Node *p = front;
    printf("Queue: ");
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
    Node *front = NULL, *rear = NULL;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    createQueue(n, &front, &rear);
    printf("Enter value to enqueue: ");
    scanf("%d", &value);
    enqueue(&front, &rear, value);
    traversal(front);
    return 0;
}
