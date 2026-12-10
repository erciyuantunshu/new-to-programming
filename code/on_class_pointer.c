#include <stdio.h>
#include <stdlib.h>
int main()
{   
    //计算一串字符中的英文字母和数字数量
    char *pch=(char *)malloc(50);
    int en=0;//英文字母数量
    int dn=0;//数字数量
    if (pch==NULL)//如果内存没有分配成功
    {
        printf("error");
        return -1;
    }
    char *p1=pch;//分配了内存的指针的地址不能改,如果pch++，那么每一个单位的地址都会+1
    scanf("%s",pch);
    while (*p1!='\0')
    {
        if ((*p1)>='a'&&(*p1)<='z')
        {
            en++;
        }
        else if((*p1)>='0'&&(*p1)<='9')
        {
            dn++;
        }
        p1++;
    }

    printf("en=%d dn=%d",en,dn);
    free(pch);
    return 0;
}