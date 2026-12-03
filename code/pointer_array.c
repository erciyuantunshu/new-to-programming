#include <stdio.h>
int main()
{   
    //char a[][10]={"Hello","world","adsd"};        注意：定义二维数组时第二个括号里必须有数字，表示有几列
    //a[0]是一个char [10]
    char *a[]={"Hello","world","adsdadfafafsf"};//指针数组,数组中的每一个元素都是一个指向字符串的指针
    printf("%p\n",a[0]);
    printf("%s\n",a[0]);//不能是*a[0],字符串类型的指针比较特殊，不需要解引

    int b[]={1,2,3,4,5,6};
    int *p1=b;
    printf("%p\n",p1);
    printf("%lld\n",p1);//错误,这里输出的是将p1的地址转化为10进制的数
    printf("%d\n",p1[0]);
    printf("%d\n",*p1);
    printf("%d\n",p1[0]);

    char word[]="Hello";
    char *p2=word;
    printf("%p\n",p2);
    printf("%s",p2);
    //printf("%s\n",*p2);    错误,*p2返回的是一个int型，且*p2==*p2[0],这个int就是'H'的ASCII码
    printf("%c\n",*p2);// -->输出的就是H

  

    


    return 0;
}