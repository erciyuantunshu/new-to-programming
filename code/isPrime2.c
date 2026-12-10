#include <stdio.h>
int main(void)
{   const int maxnumber=100;
    int a[100];//VSCode不支持用变量定义数组大小！！！
    int i;
    for (i=0;i<maxnumber;i++)
    {
        a[i]=1;//将数组所有元素初始化为1
    }
    int x;
    for (x=2;x<maxnumber;x++)
    {
        if (a[x])
        {
            for (i=2;i*x<100;i++)//eg:将a[4]、a[6]，或者a[6]、a[9]等都替换为0，然后用[]里的数字作为
                                        //判断素数的依据，剩下的a[2]、a[3]、a[5]等的值都是1，则那么此时括号里的数就是所求素数
            {
                a[i*x]=0;
            }
        }
    }
    for (i=2;i<maxnumber;i++)
    {
        if (a[i])
        {
            printf("%d\t",i);
        }
    }


}