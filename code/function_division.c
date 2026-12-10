#include <stdio.h>
void divide(int x)
{
    int i=1;
    int x1=x;
    while (x/10>0)
    {
        i+=1;
        x/=10;
    }
    int max=1;
    int a=1;
    while (a<i)
    {
        max*=10;
        a++;

    }

    while (max>0)
    {
        if (max>9){printf("%d ",x1/max);
        }else{
            printf("%d",x1/max);
        }
        x1=x1%max;
        max/=10;
    }
    
}
int main()
{   int input;
    scanf("%d",&input);
    
    divide(input);
    return 0;
    printf("b");
}
