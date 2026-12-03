#include <stdio.h>
int main()
{   
    int a=1;
    int *p=&a;
    printf("place 0f a:%p\n",p);
    printf("value of a:%d\n",*p);
    int **q=&p;     //用**表示q是一个二级指针,解引时仍用一个*来解q
    printf("place of p:%p\n",q);
    printf("value of p:%p\n",*q);
    int ***r=&q;
    printf("place of q:%p\n",r);
    printf("value of q:%p\n",*r);


    
    return 0;
}