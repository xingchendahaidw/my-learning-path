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
        // 遇到结束符-1，停止读取链表
        if (val == -1)
            break;
        // 动态分配新节点
        Node *new_node = (Node*)malloc(sizeof(Node));
        new_node->data = val;
        new_node->next = NULL;
        // 尾插法加入链表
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

// 函数功能：删除链表中所有值为val的节点，返回新的头节点
Node* removeElements(Node *head, int val)
{
    Node dummy;      
    dummy.next = head;
    Node *p = &dummy; 
    while (p->next != NULL)
    {
        if (p->next->data == val)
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
    return dummy.next;
}
int main()
{
    Node *head;
    Node *p;
    int target_val;
    int first = 1; 
    head = createList();
    scanf("%d", &target_val);
    head = removeElements(head, target_val);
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

