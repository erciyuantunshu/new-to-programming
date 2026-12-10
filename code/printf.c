#include <stdio.h>
int main()
{   
    float i=1234.567;
    printf("%9.3f",i);
    printf("f\n");
    printf("%-9.3f",i);
    printf("f\n");
    
    /*
    for (i=32;i>=0;i--)
    {
        putchar(97-i);
    }*/
   int m,;
//    scanf("%d%d",&m,&j);
//    printf("m=%d j=%d\n",m,j);
   //scanf("%d%d\n",&m,&j);如果多打出来一个\n,则需要再输入一个数据
   scanf("%d,%d",&m,&j);
   printf("m=%d j=%d\n",m,j);
   

    return 0; 
}