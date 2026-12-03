#include <stdio.h>
#include <string.h>
char *scpy(char a[],char b[])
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
    }

char *scat(char a[],char b[])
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
int main()
{   
    char a[20]="Hello";
    char b[]="world";
    
    printf("%s",strcat(a,b));
    printf("%s",a);


    
}