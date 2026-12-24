#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
Node* createList()
{
    int val;
    Node *head = NULL;
    Node *tail = NULL;
    Node *new_node;

    while (scanf("%d", &val) == 1)
    {
        if (val == -1)
            break;
        new_node = (Node*)malloc(sizeof(Node));
        new_node->data = val;
        new_node->next = NULL;
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            tail = new_node;
        }
    }
    return head;
}
Node* mergeTwoLists(Node *l1, Node *l2)
{
    Node dummy; 
    Node *tail;
    dummy.next = NULL;
    tail = &dummy;
    while (l1 != NULL && l2 != NULL)
    {
        if (l1->data <= l2->data)
        {
            tail->next = l1;
            l1 = l1->next;
        }
        else
        {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    if (l1 != NULL)
        tail->next = l1;
    if (l2 != NULL)
        tail->next = l2;
    return dummy.next;
}
int main()
{
    Node *l1, *l2, *res, *p;
    int first = 1;
    l1 = createList();
    l2 = createList();
    res = mergeTwoLists(l1, l2);
    p = res;
    while (p != NULL)
    {
        if (first == 0)
            printf(" ");
        printf("%d", p->data);
        first = 0;
        p = p->next;
    }
    printf("\n");
    return 0;
}

