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
Node *deleteBeginning(Node *head)
{
    Node *temp;
    if (head == NULL)
        return NULL;
    temp = head;
    head = head->next;
    free(temp);
    return head;
}
int main()
{
    int n;
    printf("How many elements? ");
    scanf("%d", &n);
    Node *head = createList(n);
    head = deleteBeginning(head);
    display(head);
    return 0;
}
