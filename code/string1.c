#include <stdio.h>
int main()
{   
    char word[]="Hello,world";
    printf("%lld\n",sizeof(word)/sizeof(word[0]));
    int i;
    for (i=0;i<11;i++)
    {
        printf("%c\n",word[i]);
    }
    word[0]='B';
    for (i=0;i<11;i++)
    {
        printf("%c\n",word[i]);
    }
    return 0;
}