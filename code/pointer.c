#include <stdio.h>
void f(int *p);
void g(int i);
int main()
{   
    // int i=6;
    // printf("&i=%p\n",&i);
    // f(&i);
    // g(i);
    
    char ac[]={1,2,3,4};
    char *p=ac;
    printf("p=%p\n",p);
    printf("p+1=%p\n",p+1);

    int ai[]={1,2,3,4};
    int *q=ai;
    printf("q=%p\n",q);
    printf("q+1=%p\n",q+1);

   

   
    
    

    return 0;
}
void f(int *p)//这里*p的*是标明p是一个指针变量
{
    printf("p=%p\n",p);
    printf("*p(i)=%d\n",*p);
    *p=26;      //而这里的*是解引p的值，从而访问该地址对应的变量.
                //注意，本来函数在调用参数时，只会调用值，与外部的参数无关，但是如果用地址的话就可以直接修改参数的值
}
void g(int i)
{
    printf("i=%d",i);
}               
                //第一部分：
                //int * const p=&i是指p只能指向变量i,不能再指向其他变量
                //而const int *p=&i表示不能通过指针p去修改变量i,但是i可以自己变
                //const int *p=&i;
                //*p=26;(error)
                //i=26;(OK)
                //p=&j;(OK)



                //综上:
                // int i;
                // 1.const int * p1=&i;
                // 2.int const * p2=&i;
                // 3.int * const p3=&i;
                // 判断依据:  1.const在*前面表示‘无法通过指针改变变量的值’
                //            2.const在*后面表示‘指针指向的对象无法改变’ 


                //第二部分：
                // 指针地址值的单位是字节,char型数组的单位是1字节，int型数组的单位是4字节，而指向数组的指针在做加减运算时用的
                // 是指针的单位，即把指针移到下一个单元去，如:
                // char ac[]={1,2,3,4};
                // char *p=ac;
                // printf("p=%p",p);
                // printf("p+1=%p",p+1);

                // int ai[]={1,2,3,4};
                // int *p=ai;
                // printf("p=%p",p);
                // printf("p+1=%p",p+1);

                // char ad[]={1,2,3,4};
                // int *r=ad;               错误,指针与其指向的数组的数据类型必须一致

                //如果指向同一数组不同元素的指针相减，得到的值是两个元素间的距离，单位是数组的单位
                //如:int a[]={0,1,2,3,4,5,6,7};
                //   int *p1=a或&a[0];
                //   int *p2=&a[6];
                //   printf("%p",p2-p1);结果会是6