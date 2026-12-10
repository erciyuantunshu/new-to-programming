#include <stdio.h>
int main()
{    
    char x;
    int i=0;
    while (x!='.')
{    
    scanf("%c",&x);//最后一次输入时输入'.'也会被计算一次
    if (x!=' ')
    {i++;}
    
    if (x==' ')
    {
        printf("%d ",i);
        i=0;
    }
    

    
}
    printf("%d",i-1);
    return 0;
}