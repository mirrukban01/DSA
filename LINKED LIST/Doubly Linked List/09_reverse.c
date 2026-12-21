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

Node *reverse(Node *head)
{
    Node *p = head;
    Node *temp = NULL;
    while (p != NULL)
    {
        temp = p->prev;
        p->prev = p->next;
        p->next = temp;
        p = p->prev;
    }
    if (temp != NULL)
        head = temp->prev;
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
    int n;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);

    head = reverse(head);
    traversal(head);
    return 0;
}
