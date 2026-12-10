#include <stdio.h>
int rightorder(int a[]);
int main()
{   
    int a[]={11,2,3,13,0,5,4,7,1,6};

    //1.逐一定序
    //先找到最大元素，并将其与第一个元素交换位置。然后对于第二个元素，找到最大元素并与其交换
    //以此类推    
    /*          
    int i,j,max,t;
    for (i=0;i<10;i++)
    {   
        max=i;
        //将最大的数定义在自己的位置上
        for (j=i+1;j<10;j++)
        {
            // if (a[j]>a[max])
            // {   
            //     t=a[max];     最简单的方法，但效率低
            //     a[max]=a[j];
            //     a[j]=t;
            // }

            if (a[j]>a[max])
            {
                max=j;   
                
            }
            
            
        }
        if (max!=i)
            {t=a[i];
            a[i]=a[max];
            a[max]=t;
            }
    }

    for (i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }*/



    //2.冒泡排序1(我自己的方法)
    /*
    int i=0;
    int t=0;//用于交换的中间量
    const int number=sizeof(a)/sizeof(int);
    //判断是否完全排列正确（由小到大）的函数
    int rightorder(int a[])
    {   
        int rightorder=0;
        for (i=0;i<number-1;i++)
        {
            if (a[i]>a[i+1])
            {
                rightorder = 1;
                break;
            }
        }
        return rightorder;

    }

    while (rightorder(a))               
    {
        i=0;
        for (i=0;i<number-1;i++)                        //另一种判断是否进行下去的方法(更高效)：在每次进行大循环时将状态变量state定为0，如果后续出现交换，则将其加1，
                                                        //如果在循环结束后state不为0，说明出现了交换，那么进行下一次大循环，直到不再发生交换时结束
        {
            if (a[i]>a[i+1])
            {
                t=a[i];
                a[i]=a[i+1];
                a[i+1]=t;
                state=1;
            }
        }
    }
    for (i=0;i<number;i++)
    {
        printf("%d ",a[i]);
    }*/

    //2.冒泡排序2(课本方法)
    /*
    int i,j;
    int temp;
    const int n=sizeof(a)/sizeof(int);
    for (i=0;i<n-1;i++)
    {
        for (j=0;j<n-i-1;j++)
        {
            if (a[j]>a[j+1])
            {
                temp=a[j+1];
                a[j+1]=a[j];
                a[j]=temp;
            }
        }
    }

    */



    return 0;
}