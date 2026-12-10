#include <stdio.h>
#define N 100
int main()
{
    int i=0,j=0;
    int Lamp[N+1];
    for (i=0;i<N;i++)
    {
        Lamp[i]=1;//初始化:1号位将所有灯打开
    }

    for (i=1;i<=N;i++)
    {
        for (j=i;j<=N;j+=(i+1))
        {
            if (i==1)//2号位将二的倍数关闭
            {
                if ((j+1)%2==0)
                {
                    Lamp[j]=0;
                }
            }

            else//其他位将自己的倍数号反向 
            {
                if ((j+1)%(i+1)==0)
                {
                    Lamp[j]=!Lamp[j];
                }
            }

        }
    }

    for (i=0;i<N;i++)
    {
        printf("%d ",Lamp[i]);
    }
}