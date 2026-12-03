#include <stdio.h>
void minmax(int a[],int length,int *pmin,int *pmax);
int main(void)
{   
    int a[]={1,2,3,7,15,46,32,4,11,13,5,8,10};
    int min,max;
    minmax(a,sizeof(a)/sizeof(a[0]),&min,&max);
    printf("min=%d,max=%d",min,max);
    return 0;
}
void minmax(int a[],int length,int *pmin,int *pmax)
{   
    int i;
    *pmin=a[0];
    *pmax=a[0];//注意：必须初始化max,因为如果max的初始值过大的话，就始终无法满足a[i]>*pmax的条件，则*pmax的值始终不变
    for (i=0;i<length;i++)
    {
        if (a[i]<*pmin)
        {
            *pmin=a[i];
        }
       if (a[i]>*pmax)
       {
            *pmax=a[i];
       }
    }
}