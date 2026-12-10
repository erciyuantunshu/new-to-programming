#include <stdio.h>
int main()
{   int NoSolution=1;
    int x,y;
    int N;
    scanf("%d",&N);
    for (x=1;x<=100;x++)
        {    if (N==0)
            {break;}
        
            
            for (y=x;y<=100;y++)
                {
                    if (x*x+y*y==N)
                    {
                        printf("%d %d",x,y);
                        NoSolution=0;
                        printf("\n");
                        break;
                    }
                }
        }
    
    
    if (NoSolution)
    {
        printf("No Solution");
    }
    return 0;
}