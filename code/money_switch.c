#include <stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    int x1=x;
    int b=1;
    int n=1;
    while (x/10>0)
        {
            n+=1;
            x/=10;
        }
    printf("n=%d\n",n);
    int i=1;
    while (i<n)
        {
            b*=10;
            i++;
        }
    printf("b=%d\n",b);
    int a=x1/b;
    while (b>0)
    {
        switch (a)
        {
        case 0:
            printf("a");
            break;
        case 1:
            printf("b");
            break;
        case 2:
            printf("c");
            break;
        case 3:
            printf("d");
            break;
        case 4:
            printf("e");
            break;
        case 5:
            printf("f");
            break;
        case 6:
            printf("g");
            break;
        case 7:
            printf("h");
            break;
        case 8:
            printf("i");
            break;
        default:
            printf("j");
            break;
        }
        x1/=10;
        b/=10;
        switch (n)
        {
        case 9:
            printf("");
            break;
        case 8:
            printf("");
            break;
        case 7:
            printf("");
            break;
        case 6:
            printf("");
            break;
        case 5:
            printf("");
            break;
        case 4:
            printf("");
            break;
        case 3:
            printf("");
            break;
        case 2:
            printf("");
            break;
        default:
            break;
        }
        n-=1;

    }
    
    
}