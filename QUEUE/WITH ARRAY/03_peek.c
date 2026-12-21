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

void peek(int queue[], int front, int rear)
{
    if (front > rear)
        printf("Queue is empty.\n");
    else
        printf("Front element: %d\n", queue[front]);
}

int main()
{
    int queue[MAX], n, front, rear;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    createQueue(queue, n, &front, &rear);
    peek(queue, front, rear);
    return 0;
}
