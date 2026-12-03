#include <stdio.h>
#define n 6
int main()
{   int i=0,j=0;
    typedef struct person
    {
        char name[20];
        unsigned long id;
        float salary;
    }person;
    
    person staff[n]={
        {"john",1001,5390.0},
        {"david",1002,4201.0},
        {"mike",1003,3990.0},
        {"lily",1004,6010.0},
        {"yoke",1005,3510.0},
        {"michael",1006,4210.0}
    };
    person t;

    //交换部分(冒泡排序)
    for (i=1;i<n;i++)
    {
        for (j=0;j<n-i;j++)
        {
            if (staff[j].salary>staff[j+1].salary)
            {
                t=staff[j];
                staff[j]=staff[j+1];
                staff[j+1]=t;
            }
        }
    }
    //输出部分
    for (i=0;i<n;i++)
    {
        printf("%s %ld %.1f\n",staff[i].name,staff[i].id,staff[i].salary);
       

    }



    return 0;
}