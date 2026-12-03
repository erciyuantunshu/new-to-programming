#include <stdio.h>
int isPrime(int i)
{
    int ret=1;
    int k;
    for (k=2;k<i;k++)
    {
        if (i%k==0)
        {
            ret=0;
            break;
        }
    }
    return ret;
}
int main()
{
    int begin;
    int end;
    int i;
    int sum=0;
    scanf("%d%d",&begin,&end);
    if (begin==1)
    {
        begin=2;
    }
    for (i=begin;i<=end;i++)
    {
        if (isPrime(i))
        {
            printf("%d ",i);
            sum+=i;
        }
    }
    printf("%d",sum);

    return 0;
}