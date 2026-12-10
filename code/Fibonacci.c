#include <stdio.h>
int main()
{   
    int a=1,b=1;
    int item=0;
    int sum=2;
    int i;
    int n;
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {   printf("item=%d\n",item);
        item=a+b;
        a=b;
        b=item;
        sum+=item;

    }
    printf("%d",sum);

    

    return 0;
}