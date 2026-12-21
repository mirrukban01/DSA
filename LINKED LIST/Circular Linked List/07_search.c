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

int search(Node *head, int value)
{
    int position = 1;
    Node *p = head;
    if (head == NULL)
        return -1;
    do
    {
        if (p->data == value)
            return position;
        p = p->next;
        position++;
    } while (p != head);
    return -1;
}

int main()
{
    int n, value, position;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Enter value to search: ");
    scanf("%d", &value);
    position = search(head, value);
    if (position == -1)
        printf("Value not found\n");
    else
        printf("Value found at position %d\n", position);
    return 0;
}
