#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;          
    struct Node *pNext; 
} NODE, *pNODE;

int main()
{
    int n, m;
    int i, val;
    pNODE head = NULL; 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &val);
        pNODE new_node = (pNODE)malloc(sizeof(NODE));
        new_node->data = val;
        new_node->pNext = NULL;
        if (head == NULL)
        {
            head = new_node;
        }
        else if (val <= head->data)
        {
            new_node->pNext = head;
            head = new_node;
        }
        else
        {
            pNODE p = head;
            while (p->pNext != NULL && p->pNext->data < val)
            {
                p = p->pNext;
            }
            new_node->pNext = p->pNext;
            p->pNext = new_node;
        }
    }
    scanf("%d", &m);
    pNODE p = head;
    for (i = 1; i < m; i++)
    {
        p = p->pNext;
    }
    printf("%d\n", p->data);
    return 0;
}

