#include <stdio.h>
int main()
{   
    // int a[10];
    // printf("%p\n",a);
    // printf("%p\n",&a);
    // printf("%p\n",&a[0]);
    // printf("%p\n",&a[1]);
    int a[]={0,1,2,3};
    int *p=a;               //注意：数组a其实是一个指针,a==&a[0],即a指向a[0],a与p地址等效
    printf("%p\n",&a);
    printf("%p\n",a);       //数组其实是一个常量指针，无法改变、也无法去赋值，即int b[]==int * const b
    printf("%p\n",p);
    printf("a[1]=%d\n",p[1]);
    return 0;
}