#include <stdio.h>
int main()
{   
    
//一个计算矩阵的程序
    int i,k,n;
    int i1,k1,n1;
    printf("第一个矩阵为a,第二个矩阵为b\n");
    printf("请输入a的行数:\n");
    scanf("%d",&n);
    printf("请输入a的列数(b的行数):\n");
    scanf("%d",&i);
    printf("请输入b的列数:\n");
    scanf("%d",&k);
    int m,r;
    int c[n][k];
    int a[n][i];
    int b[i][k];
    for (m=0;m<n;m++)
    {
        for (r=0;r<k;r++)
        {
            c[m][r]=0;
        }
    }
    printf("请依次输入a的元素:\n");
    for (m=0;m<n;m++)
    {   printf("第%d行:\n",m+1);
        for (r=0;r<i;r++)
        {
            scanf("%d",&a[m][r]);
        }
    }
    printf("a输入完毕\n");
    printf("请依次输入b的元素:\n");
    for (m=0;m<i;m++)
    {   printf("第%d行:\n",m+1);
        for (r=0;r<k;r++)
        {
            scanf("%d",&b[m][r]);
        }
    }
    printf("b输入完毕\n");
    printf("相乘结果为:\n");
    //下面为计算主体
    for (n1=0;n1<n;n1++)
    {
        for (k1=0;k1<k;k1++)               //n对应a和c的行数,k对应c和b的列数,i对应a的列数及b的行数(已满足乘法条件)，a、k、i可相互独立
        {
            for (i1=0;i1<i;i1++)
            {
                c[n1][k1]+=a[n1][i1]*b[i1][k1];
            }
        }
    }
    for (n1=0;n1<n;n1++)
    {
        for (k1=0;k1<k;k1++)
        {
            printf("%d",c[n1][k1]);
            if (k1<=k-2)           //换行
            printf("\t");
            else{
                printf("\n");
            }
        }
    
    }
    

    return 0;
}