#include <stdio.h>
void func(int a,int b);
int a=1;
int b=2;
int main()
{   
    
    
    func(a,b);
    printf("a=%d b=%d\n",a,b);
    return 0;
    
}
void func(int a,int b)
{
    int t=a;
    a=b;
    b=t;
    printf("a=%d b=%d\n",a,b);
}