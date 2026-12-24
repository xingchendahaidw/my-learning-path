#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
// 函数功能：读取数字（以-1结束），构造链表并返回头指针
Node* createList()
{
    Node *head = NULL;
    Node *tail = NULL;
    int val;

    while (scanf("%d", &val) == 1)
    {
        if (val == -1)
            break;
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
    return head;
}
// 函数功能：删除有序链表中的重复元素，每个值仅保留一个
void deleteDuplicates(Node *head)
{
    Node *p = head;

    while (p != NULL && p->next != NULL)
    {
        if (p->data == p->next->data)
        {
            Node *temp = p->next;
            p->next = temp->next;
            free(temp);
        }
        else
        {
            p = p->next;
        }
    }
}
int main(void)
{
    Node *head;
    Node *p;
    int first = 1; 
    head = createList();
    deleteDuplicates(head);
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

