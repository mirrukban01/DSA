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
Node *insertAtPosition(Node *head, int value, int position)
{
    Node *node = malloc(sizeof *node), *current;
    node->data = value;
    if (position == 1)
    {
        node->next = head;
        return node;
    }
    current = head;
    for (int i = 1; i < position - 1; i++)
        current = current->next;
    node->next = current->next;
    current->next = node;
    return head;
}
int main()
{
    int n, value, position;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Position to insert (starting from 1): ");
    scanf("%d", &position);
    printf("Value to insert: ");
    scanf("%d", &value);
    head = insertAtPosition(head, value, position);
    display(head);
    return 0;
}
