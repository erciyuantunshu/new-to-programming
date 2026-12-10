#include <stdio.h>
#include <stdlib.h>
int main()
{   
    typedef struct LNode            //定义结点结构：数据域+指针域
    {
        int data;
        struct LNode *next;
    }LNode;

// //尾插法单链表
//     LNode *L=(LNode *)malloc(sizeof(LNode));//生成头结点（不存数据）,它指向链表尾端NULL
//     L->next=NULL;
//     LNode *tail=L;//生成tail结点，初始时它是头结点
//     int n;
//     int i;
//     scanf("%d",&n);
//     for (i=0;i<n;i++)
//     {   
//         LNode *s=(LNode *)malloc(sizeof(LNode));//每次循环会生成一个新的结点，
//         scanf("%d",&s->data);
        
//         s->next=NULL;
//         tail->next=s;//第一次插入时，让头结点的尾部指向这个新生成的结点(即首元结点)
//         tail=s;      //再将tail换到尾结点
//     }

//     //输出部分
//     LNode *p=L->next;//p指向首元结点
//     int m=0;
//     for (p=L->next;p!=NULL;p=p->next)
//     {
//         printf("%d ",p->data);
//         m++;
//     }
//     printf("m=%d\n",m);

// //头插法单链表
//     LNode *L=(LNode *)malloc(sizeof(LNode));
//     L->next=NULL;
//     LNode *Head=(LNode *)malloc(sizeof(LNode));
//     LNode *tail=(LNode *)malloc(sizeof(LNode));

//     int n,i;
//     scanf("%d",&n);
//     for (i=0;i<n;i++)
//     {
//         LNode *s=(LNode *)malloc(sizeof(LNode));
//         if (i==0)
//         {
//             tail->next=s;
//         }
//         scanf("%d",&s->data);
//         s->next=L;

//         Head->next=s;
//         Head=s;

//     }
//     //输出部分
//     LNode *p=tail->next;//p指向尾结点
//     int m=0;
//     for (p=tail->next;p!=L;p=p->next)
//     {
//         printf("%d ",p->data);
//         m++;
//     }
//     printf("m=%d\n",m);


//链表的建立以及内存释放
    int n;
    scanf("%d", &n);
    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    struct node *head = NULL;
    
    // 使用尾插法建立链表
  
head=(struct node*)malloc(sizeof(struct node));
head->next=NULL;
struct node *tail=head;


int i;
for (i=0;i<n;i++)
{    
    struct node *s=(struct node*)malloc(sizeof(struct node));
    s->data=arr[i];

    s->next=NULL;
    tail->next=s;
    tail=s;     
}


    // 输出链表
    struct node *p = head->next;  // 跳过头结点
    while (p) {//如果p不为空
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");

    if(arr){ //释放数组空间
        free(arr);//如果数组不是空的
        arr=NULL;
    }
    p=head->next;  // 跳过头结点
    while (p) { //删除链表数据结点
        head->next=p->next;
        free(p);
        p=head->next;
    }
    free(head);//释放头结点空间
    head=NULL;

    return 0;
}