#include <stdio.h>
#include <ctype.h>
int main()
{   

    FILE *pf;
    int number=0;
    char former=' ',latter='\0';

    pf=fopen("D:/Code/c_code/code/paper.text","r");
    //pf=fopen("c_code/output/paper.text","r");
    if (pf==NULL)
    {
        printf("read error");
        return -1;
    }
    printf("Read Successfully\n");
    while (!feof(pf))
    {
        fscanf(pf,"%c",&latter);
        
        if (!isalpha(former)&&isalpha(latter))//前面不是字母，后面是字母
        {
            number+=1;
        }
        former=latter;
    }

    printf("%d",number);

    return 0;
}