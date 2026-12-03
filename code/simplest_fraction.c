#include <stdio.h>
int main()
{   

    int m,n;
    int a,b;
    scanf("%d/%d",&m,&n);
    a=m;
    b=n;
    int t=0;
    while (b>0)
    {
        t=a%b;
        printf("t=%d\n",t);
        a=b;
        b=t;
    }
    printf("gcd=%d\n",a);
    m/=a;
    n/=a;
    printf("%d/%d",m,n);
    
 

    return 0;
}