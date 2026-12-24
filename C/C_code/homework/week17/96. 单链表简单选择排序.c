#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
// 函数功能：对单链表实现简单选择排序，返回排序后的头节点
Node* selectionSort(Node *head)
{
    Node dummy;          
    Node *tail = &dummy; 
    dummy.next = NULL;
    while (head != NULL)
    {
        Node *min_prev = NULL;
        Node *min_node = head;
        Node *p = head;

        while (p->next != NULL)
        {
            if (p->next->data < min_node->data)
            {
                min_prev = p;
                min_node = p->next;
            }
            p = p->next;
        }
        if (min_prev == NULL)
        {
            head = head->next;
        }
        else
        {
            min_prev->next = min_node->next;
        }
        min_node->next = NULL;
        tail->next = min_node;
        tail = min_node;
    }

    return dummy.next;
}

int main(void)
{
    int n, i, val;
    Node *head = NULL;
    Node *tail = NULL;
    Node *p;
    int first = 1; 
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &val);
        Node *new_node = (Node*)malloc(sizeof(Node));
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
    head = selectionSort(head);
    p = head;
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

