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

Node *deleteFirstInstance(Node *head, int value)
{
    Node *p = head, *previous = NULL, *tail = head;
    if (head == NULL)
        return NULL;
    while (tail->next != head)
        tail = tail->next;
    previous = tail;
    do
    {
        if (p->data == value)
        {
            if (p->next == p)
            {
                free(p);
                return NULL;
            }
            previous->next = p->next;
            if (p == head)
                head = p->next;
            free(p);
            return head;
        }
        previous = p;
        p = p->next;
    } while (p != head);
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
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Value to delete: ");
    scanf("%d", &value);
    head = deleteFirstInstance(head, value);
    traversal(head);
    return 0;
}
