#include <stdio.h>
int main()
{   
    int n=0;
    scanf("%d",&n);
    int i=0;
    int first=1;
    int j=1;
    while (j<n)
    {
        first*=10;
        j++;
    }
    printf("first=%d\n",first);//n=2,first=10
    i=first;   //i=10
    //printf("i=%d\n",i);
    while (i<first*10)//i<100
    {   int k=i;//k=10
        
        int sum=0;
        
        
        do{ 
            //printf("k=%d\n",k);
            int d=k%10;
            //printf("d=%d\n",d);
            k/=10;
            int p=d;
            int m=1;
            while (m<n)
            {
                p*=d;
                m++;
            }
            sum+=p;
            //printf("sum=%d\n",sum);
            //printf("p=%d\n",p);
        }while (k>0);
        if (i==sum){
            printf("%d\n",sum);}
        i++;
        
    }



    return 0;
}