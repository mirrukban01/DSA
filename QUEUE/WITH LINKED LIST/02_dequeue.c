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

void dequeue(Node **front, Node **rear)
{
    Node *temp;
    if (*front == NULL)
    {
        printf("Queue is empty.\n");
        return;
    }
    temp = *front;
    printf("Dequeued element: %d\n", temp->data);
    *front = (*front)->next;
    if (*front == NULL)
        *rear = NULL;
    free(temp);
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
    int n;
    Node *front = NULL, *rear = NULL;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    createQueue(n, &front, &rear);
    dequeue(&front, &rear);
    traversal(front);
    return 0;
}
