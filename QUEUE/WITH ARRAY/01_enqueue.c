#include <stdio.h>

#define MAX 100

void createQueue(int queue[], int n, int *rear)
{
    printf("Enter %d queue elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &queue[i]);
    *rear = n - 1;
}

int enqueue(int queue[], int rear, int value)
{
    if (rear == MAX - 1)
    {
        printf("Queue is full.\n");
        return rear;
    }
    queue[++rear] = value;
    return rear;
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
    int queue[MAX], n, rear, value;
    int front = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    createQueue(queue, n, &rear);
    printf("Enter value to enqueue: ");
    scanf("%d", &value);
    rear = enqueue(queue, rear, value);
    traversal(queue, front, rear);
    return 0;
}
