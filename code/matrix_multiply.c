#include <stdio.h>
int main()
{   
    int a[3][3]={{1,2,3},{3,2,1},{2,1,3}};
    int b[3][3]={{2,3,1},{0,2,1},{3,0,1}};              //一个计算矩阵的程序
    int i,k,n;
    int c[3][3];
    for (n=0;n<3;n++)
    {
        for (k=0;k<3;k++)
        {
            c[n][k]=0;
        }
    }
    for (n=0;n<3;n++)
    {
        for (k=0;k<3;k++)
        {
            for (i=0;i<3;i++)
            {
                c[n][k]+=a[n][i]*b[i][k];
            }
        }
    }
    for (n=0;n<3;n++)
    {
        for (k=0;k<3;k++)
        {
            printf("%d",c[n][k]);
            if (k<=1)
            printf("\t");
            else{
                printf("\n");
            }
        }
    
    }

    return 0;
}