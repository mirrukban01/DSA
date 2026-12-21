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

Node *deletion(Node *head, int position)
{
    Node *p = head;
    Node *tail = head;
    if (head == NULL)
        return NULL;
    if (position == 1)
    {
        if (head->next == head)
        {
            free(head);
            return NULL;
        }
        while (tail->next != head)
            tail = tail->next;
        head = head->next;
        tail->next = head;
        free(p);
        return head;
    }
    for (int i = 1; i < position - 1; i++)
        p = p->next;
    Node *toDelete = p->next;
    p->next = toDelete->next;
    free(toDelete);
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
    int n, position;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Enter position to delete (starting from 1): ");
    scanf("%d", &position);
    head = deletion(head, position);
    traversal(head);
    return 0;
}
