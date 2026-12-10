#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
}Node;


int main()
{   
    int n=0;
    int i=0;
    int x=0;
    scanf("%d",&n);

    int arr[n];
    for (i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);//要填入的数据
    }
    //创建单链表
    Node *head=(Node *)malloc(sizeof(Node));
    head->next=NULL;
    Node *tail=head;

    for (i=0;i<n;i++)//将数据填入链表
    {
        Node*s=(Node*)malloc(sizeof(Node));
        s->data=arr[i];
        s->next=NULL;

        tail->next=s;
        tail=s;
    }

    //输出部分
    Node *tail=head;
    Node *p=head->next;          //跳过头结点
    while (p)
    {
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\ndelete:");
    //删除特定结点
    scanf("%d",&x);
    int mark=1;
    tail=head;
    Node *s=head->next;//s是首元结点
    while (s)
    {
        if (s->data!=x){
        tail=s;
        s=s->next;}

        else
        {
            s=s->next;
            tail->next=s;
            mark=0;
        }

    }

    
    //输出部分

    if (mark){
        printf("NoFoundation\n");
    
    }
    else{
        p=head->next;
        while (p)
        {
            printf("%d ",p->data);
            p=p->next;
        }
    }

    //释放内存      
    p=head->next;
    while (p)
    {
        Node *temp=p;//暂存要释放的结点，作为中介，如果直接释放p再对p进行操作会有警告
        p=p->next;
        free(temp);
    }
    free(head);
    head=NULL;
    printf("release successfully\n");
    

    return 0;
}