#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

Node *createList(int n)
{
    Node *head = NULL, *tail = NULL, *newNode;
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        newNode = (Node *)malloc(sizeof(Node));
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
            head = newNode;
        else
            tail->next = newNode;
        tail = newNode;
    }
    if (tail != NULL)
        tail->next = head;
    return head;
}

Node *insertion(Node *head, int position, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    Node *p = head;
    newNode->data = value;
    if (head == NULL)
    {
        newNode->next = newNode;
        return newNode;
    }
    if (position == 1)
    {
        while (p->next != head)
            p = p->next;
        newNode->next = head;
        p->next = newNode;
        return newNode;
    }
    for (int i = 1; i < position - 1; i++)
        p = p->next;
    newNode->next = p->next;
    p->next = newNode;
    return head;
}

void traversal(Node *head)
{
    Node *p = head;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    do
    {
        printf("%d ", p->data);
        p = p->next;
    } while (p != head);
    printf("\n");
}

int main()
{
    int n, position, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Enter position to insert (starting from 1): ");
    scanf("%d", &position);
    printf("Enter value: ");
    scanf("%d", &value);
    head = insertion(head, position, value);
    traversal(head);
    return 0;
}
