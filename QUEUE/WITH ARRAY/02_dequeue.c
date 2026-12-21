#include <stdio.h>

#define MAX 100

void createQueue(int queue[], int n, int *front, int *rear)
{
    printf("Enter %d queue elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &queue[i]);
    *front = 0;
    *rear = n - 1;
}

void dequeue(int queue[], int *front, int *rear)
{
    if (*front > *rear)
    {
        printf("Queue is empty.\n");
        return;
    }
    printf("Dequeued element: %d\n", queue[*front]);
    (*front)++;
}

void traversal(int queue[], int front, int rear)
{
    printf("Queue: ");
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main()
{
    int queue[MAX], n, front, rear;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    createQueue(queue, n, &front, &rear);
    dequeue(queue, &front, &rear);
    traversal(queue, front, rear);
    return 0;
}
