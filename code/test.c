#include <stdio.h>
int main()
{    int target;
     scanf("%d",&target);
     int x;
     scanf("%d",&x);
     int n=1;
     while (target!=x)
     {
         n++;
         if (target<x)
             {printf("猜大了\n");
             scanf("%d",&x);}
         else
             {printf("猜小了\n");
             scanf("%d",&x);}
           if (n>10)
           {    printf("游戏失败\n");
               break;
           }
            
     }
     if (target==x)
     {
         printf("猜对了");
     }
     
     
         
    return 0;
}