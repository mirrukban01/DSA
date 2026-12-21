#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
} Node;

Node *createList(int n)
{
    Node *head = NULL;
    Node *tail = NULL;
    Node *newNode;
    int value;
    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &value);
        newNode = (Node *)malloc(sizeof(Node));
        newNode->data = value;
        newNode->next = NULL;
        newNode->prev = tail;
        if (head == NULL)
            head = newNode;
        else
            tail->next = newNode;
        tail = newNode;
    }
    return head;
}

Node *deletion(Node *head, int position)
{
    Node *p = head;
    if (position == 1)
    {
        if (head == NULL)
            return NULL;
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        free(p);
        return head;
    }

    for (int i = 1; i < position; i++)
        p = p->next;
    p->prev->next = p->next;
    if (p->next != NULL)
        p->next->prev = p->prev;
    free(p);
    return head;
}

void traversal(Node *head)
{
    Node *p = head;
    while (p != NULL)
    {
        printf("%d ", p->data);
        p = p->next;
    }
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
