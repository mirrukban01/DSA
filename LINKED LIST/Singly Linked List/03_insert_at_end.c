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
        node = malloc(sizeof *node);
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
Node *insertEnd(Node *head, int value)
{
    Node *node = malloc(sizeof *node), *current;
    node->data = value;
    node->next = NULL;
    if (head == NULL)
        return node;
    current = head;
    while (current->next != NULL)
        current = current->next;
    current->next = node;
    return head;
}
int main()
{
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Value to insert at end: ");
    scanf("%d", &value);
    head = insertEnd(head, value);
    display(head);
    return 0;
}
