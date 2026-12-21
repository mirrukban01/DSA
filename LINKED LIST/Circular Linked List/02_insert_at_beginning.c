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

Node *insertion(Node *head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    Node *p = head;
    newNode->data = value;
    if (head == NULL)
    {
        newNode->next = newNode;
        return newNode;
    }
    while (p->next != head)
        p = p->next;
    newNode->next = head;
    p->next = newNode;
    return newNode;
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
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Enter value to insert at beginning: ");
    scanf("%d", &value);
    head = insertion(head, value);
    traversal(head);
    return 0;
}
