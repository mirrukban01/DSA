#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *createList(int n)
{
    Node *head = NULL, *tail = NULL, *node;
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        node = (Node *)malloc(sizeof(Node));
        node->data = value;
        node->next = NULL;
        if (head == NULL)
            head = node;
        else
            tail->next = node;
        tail = node;
    }
    return head;
}

void display(Node *head)
{
    Node *p = head;
    while (p != NULL)
    {
        printf("%d -> ", p->data);
        p = p->next;
    }
    printf("NULL\n");
}

Node *deleteAllInstances(Node *head, int value)
{
    Node *p = head, *previous = NULL;
    while (p != NULL)
    {
        if (p->data == value)
        {
            Node *toDelete = p;
            p = p->next;
            if (previous == NULL)
                head = p;
            else
                previous->next = p;
            free(toDelete);
        }
        else
        {
            previous = p;
            p = p->next;
        }
    }
    return head;
}

int main()
{
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Value to delete: ");
    scanf("%d", &value);
    head = deleteAllInstances(head, value);
    display(head);
    return 0;
}
