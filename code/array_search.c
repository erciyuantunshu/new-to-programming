#include <stdio.h>
int search(int x,int a[],int length);
int main()
{   
    int a[]={2,4,6,7,1,3,5,9,11,13,23,14,32};
    int key;
    int location;
    printf("Please put in a number\n");
    scanf("%d",&key);
    location=search(key,a,sizeof(a)/sizeof(a[0]));
    if (location!=-1)
    {
        printf("%d is at the %d position:",key,location);
    }else{
        printf("none");
    }

    return 0;
}
int search(int x,int a[],int length)
{
    int ret=-1;
    int i;
    for (i=0;i<length;i++)
    {
        if (a[i]==x)
        {
            ret=i;
            break;
        }
    }
    return ret;
}