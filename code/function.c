#include <stdio.h>

void sum(int begin,int end)
{
    int i;
    int sum=0;
    for (i=begin;i<=end;i++)
    {
        sum+=i;

    }
    printf("%d",sum);
}
int main()
{   
    sum(1,10);
    return 0;
}