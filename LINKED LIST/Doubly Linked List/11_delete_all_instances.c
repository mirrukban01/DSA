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

Node *deleteAllInstances(Node *head, int value)
{
    Node *p = head;
    while (p != NULL)
    {
        Node *next = p->next;
        if (p->data == value)
        {
            if (p->prev != NULL)
                p->prev->next = p->next;
            else
                head = p->next;
            if (p->next != NULL)
                p->next->prev = p->prev;
            free(p);
        }
        p = next;
    }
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
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Value to delete: ");
    scanf("%d", &value);
    head = deleteAllInstances(head, value);
    traversal(head);
    return 0;
}
