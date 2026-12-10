#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main()
{   
    char *p[10];
    int i=0,j=0,n=0;
    char *t;
    while (i<10)
    {
        p[i]=(char *)malloc(50*sizeof(char));//为了向指针读入数组，需要给指针分配地址
        j=0;
        do
        {
            scanf("%c",&p[i][j]);
            if (p[i][j]=='\n')
            {   
                
                break;            //注意：这里出循环后数组的最后一位仍然是\n，因此需要把最后一位替换为\0
            }
            j++;                
        } while (j<50);
        

        if (p[i][0]=='\n')
        {
            free(p[i]);
            p[i][j]='\0';            //如果数组的第一位就是\n，说明这个数组是空字符串，直接循环结束
            break;
        }
        p[i][strcspn(p[i],"\n")]='\0';//将最后一位替换为\0
        //printf("%s\n",p[i]);
        i++;
        n++;
    }
    
    for (i=0;i<n-1;i++)
    {
        for (j=0;j<n-1-i;j++)
        {
            if (strcmp(p[j],p[j+1])>0)//冒泡排序
            {   
                t=p[j];
                p[j]=p[j+1];
                p[j+1]=t;
            }
        }
    }

    for (i=0;i<n;i++)printf("%s\n",p[i]);
    return  0;
}