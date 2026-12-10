#include <stdio.h>
#include <string.h>          //引入字符串函数

/*
int mylen(const char *s)
{
    
    int i=0;
    while (s[i]!='\0')            strlen的实际实现
    {
        i++;
        
    }
    return i;
}
*/


int main(int argc,char const *argv[])         
{   
    //printf("%s\n",argv[0]);
    //if (argv[1]=="--version")       错了
    //{printf("version 1.0");}

    /*  这里是strlen
    char line[]="Hello";
    printf("%lld\n",sizeof(line));
    printf("%lld\n",strlen(line));
    printf("%d",mylen(line));
    */

    
    // char s1[]="abc";
    // char s2[]="abc";
    // if (s1[]==s2[])     //注意：这里不能是s1==s2,因为不带[]的话就是两个指针在比较地址
    // {
    //     printf("equal");
    // }
    char s1[]="abc";
    char s2[]="aBc";
    printf("%d\n",strcmp(s1,s2));         //这里是strcmp,比较字符串,注意ASCII码小写字母>大写字母,逐一比较大小,若s1>s2，则输出1
    printf("%d\n",'a'-'A');

    //strcpy函数实现：将a的内容换成b       strcpy会改变参数值
    /*
    char *strcpy(char a[],char b[])       注意，strcpy是有返回值的函数，而且返回值是一个指针，因为printf在打印字符串时的参数实际是一个指针，而在打印
                                        整数时是直接传入了变量的值。这是因为printf使用了"可变参数"
    {
        char *p1=a;
        
        int i=0;
        while (b[i]!='\0')
        {
            p1[i]=b[i];
            i++;
        }

        //非常重要，需要给目标数组末尾手动添加'\0'
        p1[i]='\0';
        return a;
    }*/





    //strcat函数实现：将b元素接到a后面,注意，strcat会改变目标数组的数据
    /*
    char *strcat(char a[],char b[])
    {
        char *p1=a;
        int i=0;
        int j=0;
        while (a[i]!='\0')
        {
            i++;

        }
        while (b[j]!='\0')
        {
            p1[i]=b[j];
            i++;
            j++;
        }
        a[i]='\0';
        return a;
        
    }
    
    */



    
    
    
    



    return 0;
}