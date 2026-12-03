#include <stdio.h>
int max(int a,int b)
{
    int ret;
    if (a<b)
    {
        ret=b;
    }else{
        ret=a;
    }
    return ret;
}
int main()
{   
    int c=max(5,12);
    printf("%d",c);
    return 0;
}