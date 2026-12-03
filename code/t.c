#include <stdio.h>
int main()
{   
    unsigned int number=6740;
    unsigned high,low,data;
    low=number&0x00ff;
    high=(number>>8)&0x00ff;
    data=(number&0xffff0000)+(low<<8)+high;
    printf("%d",data);
    return 0;
}