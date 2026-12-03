#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define N 100//国家数
#define M 50//名字长度
/*法一：直接拷贝
int main()
{   
    char name[N][M];
    char temp[N];//注意：这里不能是char temp[N][M],不然会报错，因为name[j]实际上是一个一维的字符数组，替换的话两者格式要一样
    int i,j;
    int n;
    char *p;


    scanf("%d",&n);

    for (i=0;i<n;i++)
    {
        scanf("%s",name[i]);
    }
    //冒泡排序
    for (i=1;i<n;i++)
    {
        for (j=0;j<n-j;j++)
        {
            if (strcmp(name[j],name[j+1])>0)
            {
                
                strcpy(temp,name[j]);
                strcpy(name[j],name[j+1]);
                strcpy(name[j+1],temp);


            }

        }
    }

    for (i=0;i<n;i++)
    {
        printf("%s\n",name[i]);
    }

    return 0;
}
*/



/*法二：索引排序:动态字符数组+静态指针数组
int main()
{   
    int i,j;
    char *t;
    char *country[N];
    int n;
    scanf("%d",&n);
    // for (i=0;i<n;i++)//错误示范：str没有初始化分配有效内存，指向随机地址，scanf会向那个随机地址写数据，导致内存崩坏
    // {
    //     scanf("%s",country[i]);

    // }


    //正确示范
    for (i=0;i<n;i++)
    {
        country[i]=(char *)malloc(M+1);//动态分配内存，+1是最后的\0
        scanf("%s",country[i]);
    }



    for (i=1;i<n;i++)
    {
        for (j=0;j<n-i;j++)
        {
            if (strcmp(country[j],country[j+1])>0)
            {
                t=country[j];
                country[j]=country[j+1];
                country[j+1]=t;
            }
        }
    }

    for (i=0;i<n;i++)
    {
        printf("%s\n",country[i]);
    }
    
    for (i=0;i<n;i++)
    {
        free(country[i]);
    }
    return 0;
}*/

//法三：动态字符数组+动态指针数组   //二重指针实际就是一个动态的指针数组,可以根据需要来分配存储空间，来节约指针数组的空间

int main()
{       
    char *t;
    char **pstr;//pstr是一个二重指针，pstr[i]各指向一个指针
    int i,j;
    int n;

    scanf("%d",&n);
    pstr=(char **)malloc(n*sizeof(char *));
    for (i=0;i<n;i++)
    {   
        pstr[i]=(char *)malloc(M+1);//注意：这里的malloc不能省。**pstr的malloc空间是用来存储指针的，空间有n*指针大小，这里的malloc空间是用来存放字符串的
        scanf("%s",pstr[i]);
    }

    for (i=1;i<n;i++)
    {
        for (j=0;j<n-i;j++)
        {
            if (strcmp(pstr[j],pstr[j+1])>0)
            {
                t=pstr[j];
                pstr[j]=pstr[j+1];
                pstr[j+1]=t;
            }

        }
    }

    for (i=0;i<n;i++)printf("%s\n",pstr[i]);

    //释放内存，先释放pstr[i],再释放pstr
    for (i=0;i<n;i++)
    {
        free(pstr[i]);
    }

    free(pstr);


    return 0;
}