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
Node *deleteAtPosition(Node *head, int position)
{
    Node *temp, *current;
    if (position == 1)
    {
        if (head == NULL)
            return NULL;
        temp = head;
        head = head->next;
        free(temp);
        return head;
    }
    current = head;
    for (int i = 1; i < position - 1; i++)
        current = current->next;
    temp = current->next;
    current->next = temp->next;
    free(temp);
    return head;
}
int main()
{
    int n, position;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Position to delete (starting from 1): ");
    scanf("%d", &position);
    head = deleteAtPosition(head, position);
    display(head);
    return 0;
}
