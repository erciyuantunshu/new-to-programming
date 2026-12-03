#include <stdio.h>
int isPrime(int x,int a[],int numberofprimes);
int main(void)
{   
    const int number=100;//打印前100个素数
    int a[100]={2};
    int i=3;
    int count=1;
    while (count<number)
    {   //printf("%d",count);
        if (isPrime(i,a,count))
        {
            a[count++]=i;
        }
        i++;

    }
    for (i=0;i<count;i++)
    {
        printf("%d",a[i]);
        if ((i+1)%5)printf("\t");
        else printf("\n");

    }
    return 0;
}
int isPrime(int x,int a[],int numberofprimes)
{
    int ret=1;
    int i;
    for (i=0;i<numberofprimes;i++)
    {
        if (x%a[i]==0)                  //对任意一个数，如果它不能被它之前的任意一个素数整除，那么它是一个素数
        {
            ret=0;
            break;
        }
    }
    return ret;
}