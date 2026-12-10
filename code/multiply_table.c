#include <stdio.h>
int main()
{
    int n;
    int c;
    scanf("%d",&c);
    int m=1;
    for(n=1;n<=c;n++)
    {   m=1;
        while(m<=n)
        {
            if(m*n<10)
                printf("%d*%d=%d   ",m,n,m*n);
            else
                printf("%d*%d=%d  ",m,n,m*n);
            m++;
        }
        printf("\n");
    }
    return 0;
}