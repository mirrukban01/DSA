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
Node *reverse(Node *head)
{
    Node *previous = NULL, *current = head, *next;
    while (current != NULL)
    {
        next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    return previous;
}
int main()
{
    int n;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    head = reverse(head);
    printf("Reversed list: ");
    display(head);
    return 0;
}
