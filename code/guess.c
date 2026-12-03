#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() 
{   srand(time(0));
    int a,b;
    int n=1;
    a=rand()%100+1;
    scanf("%d",&b);
    while(b!=a)
    {   
        n++;
        if(b<a)
        {
            printf("Too Low\n");
            if (scanf("%d",&b)==1){
                
            }
            else 
            {
                printf("error");
                while (getchar()!='\n');
            }
        }
        else
        {
            printf("Too High\n");
            if (scanf("%d",&b)==1){
                
                }
                else {
                printf("error");
                while (getchar()!='\n');
                    }
        }
    }
    printf("Correct!  n=%d\n",n);

    return 0;
}