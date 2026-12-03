#include <stdio.h>
int main()
{
    int x;
    int n=1;
    scanf("%d",&x);//未知数
    int x1=x;
    while (x/10>0)
    {   
        n+=1;
        x/=10;//找到位数
    }
    printf("%d位数\n",n);
    int b=1;
    int times1;
    for(times1=1;times1<n;times1++)//找到最大除数
    {
        b*=10;
    }
    //printf("%d\n",b);
    //printf("%d\n",x1);
    

    while (b>0)
    {   printf("%d ",x1/b);
        
        x1=x1-x1/b*b;//等效于x1=x1%b
        
        b/=10;//除数逐减
    }
    printf("\n");
    printf("success");
    return 0;
}