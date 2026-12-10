#include <stdio.h>
int main()
{   


    int a,b;
    scanf("%d %d",&a,&b);
    int t=0;
    int a1=a;
    int b1=b;
    //最大公因数
    while (b>0)
    {
        t=a%b;
        //printf("t=%d\n",t);//注意三者顺序
        a=b;
        b=t;
    }

    //最小公倍数
    int m=a1*b1/a;
    


    printf("gcd=%d,m=%d\n",a,m);
    
 

    return 0;
}