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
int search(Node *head, int value)
{
    int position = 1;
    while (head != NULL)
    {
        if (head->data == value)
            return position;
        head = head->next;
        position++;
    }
    return -1;
}
int main()
{
    int n, value;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    printf("Value to search: ");
    scanf("%d", &value);
    int position = search(head, value);
    if (position == -1)
        printf("%d was not found.\n", value);
    else
        printf("%d was found at position %d.\n", value, position);
    return 0;
}
