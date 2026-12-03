#include <stdio.h>
int main()
{   
    long a;
    int n;
    scanf("%ld %d",&a,&n);
    long b=a;
    long sum=0;
    int i;
    //printf("a=%ld n=%d\n",a,n);
    for (i=1;i<=n;i++)
    {   a=b;
        //printf("i=%d\n",i);
        int j;
        for (j=1;j<i;j++)
        {
            a=a*10+b;
            
        }
        //printf("a=%ld\n",a);
        sum+=a;
    }   
    printf("%ld",sum);//sdadsda
    return 0;
}