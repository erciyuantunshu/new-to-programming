#include <stdio.h>
#include <stdlib.h>
int main()
{   
    int number;
    int *a;
    int i;
    printf("please put in the number of the array: ");
    scanf("%d",&number);
    //int a[number];
    a=(int*)malloc(number*sizeof(int));             //malloc得到的是一个类型不定的指针，需要进行强制类型转换
    printf("%p\n",a);           
    for (i=0;i<number;i++)
    {
        scanf("%d",&a[i]);

    }
    printf("element:\n");                   //注意: 长时间不free会导致运行内存逐渐下降
                                            //易错:1.free过了再free，会崩溃
    for (i=number-1;i>-1;i--)               //     2.地址变过了，直接去free

    {
        printf("%d\n",a[i]);
    }
    free(a);


    return 0;
}