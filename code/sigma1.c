#include <stdio.h>
int main()
{   
    int n;
    double sum=0.0;
    double dividend,divisor;
    scanf("%d",&n);
    dividend=1;
    divisor=2;
    double t;
    int i;
    printf("n=%d ",n);
    for (i=1;i<=n;i++)
    {
        printf("i=%d\n",i);
        sum+=dividend/divisor;
        printf("dividend=%f divisor=%f\n ",dividend,divisor);
        t=divisor;
        divisor+=dividend;
        dividend=t;
        
    }
    printf("sum=%.2f",sum);

    return 0;
}