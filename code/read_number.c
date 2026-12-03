#include <stdio.h>
int main()
{   
    int a=0;
    scanf("%d",&a);
    if (a<0)
    {
        a=-a;
        printf("fu ");
    }
    int n=1;
    int b=a;
    int c=a;
    while (a/10>0)
    {
        n+=1;
        a/=10;
    }
    int multiply=1;
    int i=1;
    //printf("n=%d\n",n);//
    while (i<n)
    {
        multiply*=10;
        i++;
    }
   
    //printf("multiply=%d\n",multiply);//


    while (multiply>0)
    {   int x=c/multiply;
        //printf("%d ",x);//
        c=c%multiply;
        multiply/=10;
        switch (x)
        {
        case 0:
            printf("ling");
            break;
        case 1:
            printf("yi");
            break;
        case 2:
            printf("er");
            break;
        case 3:
            printf("san");
            break;
        case 4:
            printf("si");
            break;
        case 5:
            printf("wu");
            break;
        case 6:
            printf("liu");
            break;
        case 7:
            printf("qi");
            break;
        case 8:
            printf("ba");
            break;
        default:
            printf("jiu");
            break;
        }
        if (multiply!=0)
        {
            printf(" ");
        }
    }
    return 0;
}