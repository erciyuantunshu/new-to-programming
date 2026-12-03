#include <stdio.h>
int main()
{
    int a;
    int sum=0;
    int n=0;
    int number[100];
    scanf("%d",&a);
    while(a!=-1)
    {   
        number[n]=a;
        sum+=a;
        n++;
        scanf("%d",&a);
    }
    printf("Average=%.2f\n",(float)sum/n);
    int i;
    for (i=0;i<n;i++)
    {
        if (number[i]>(sum/n))
        {
            printf("%d ",number[i]);
        }
    }
    printf("\nSuccess!");
    return 0;
}