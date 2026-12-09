#include <stdio.h>

#define MAX_IN 1000

int is_queue(int target[],int n)
{
    int i;
    for (i=0;i<n;i++)
    {
        if (target[i]!=i+1)
        {
            return 0;
        }
    }
    return 1;

}

int is_stack(int target[],int n)
{
    int stack[MAX_IN];
    int top=-1;//栈顶指针
    int current=1;//下一个要入栈的元素，从1到n

    for (int i=0;i<n;i++)
    {   
        int target_val=target[i];//当前期望出栈的元素

        while (top==-1||stack[top]!=target_val)
         //只要栈为空，或者栈顶元素不等于目标元素，并且还有数字可以入栈
        {
            if (current>n)
            {
                return 0;
            }

            //将当前元素压入栈
            stack[++top]=current;
            current++;
        }

        //此时栈顶元素等于目标元素，将其弹出(实际是将索引往前移一位，找上一个元素匹不匹配)
        top--;
    }

    return 1;
}

int main()
{   
    int i;
    int n;
    int target[MAX_IN];

    scanf("%d",&n);

    for (i=0;i<n;i++)
    {
        scanf("%d",&target[i]);
    }

    int s =is_stack(target,n);
    int q =is_queue(target,n);

    if (s&&q)
    {
        printf("both\n");
    }
    else if (s&&(!q))
    {
        printf("stack\n");
    }
    else if ((!s)&&q)
    {
        printf("queue\n");
    }
    else
    printf("neither\n");



    return 0;
}