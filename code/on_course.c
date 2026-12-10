#include <stdio.h>
int main()
{
    int x=95859;
    while (x<100000)
    {

        x++;
        if((x%10==x/10000)&&((x/10)%10==(x/1000)%10))
        {
            printf("x=%d\n",x);
            break;
        }
        
    }
    
}