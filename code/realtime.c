#include <stdio.h>
#include <time.h>
int main()
{   
    time_t now;//time_t就是整数类型,等价于int_64，不是一个结构体
    now=time(NULL);//now用于获取当前的时间戳.null表示一个空指针。time函数会return当前时间戳，所以不需要传入一个实际的指针,空的即可
    struct tm *realtime;//struct tm是一个结构类型，*realtime是一个指向这个结构的指针
    realtime=localtime(&now);//localtime()接收一个时间戳，并将其转化为struct tm结构体,返回一个struct tm *类型的指针
    printf("%d:%d:%d",realtime->tm_hour,realtime->tm_min,realtime->tm_sec);//通过指针访问结构体时，不需要前缀，因为已经将一个结构变量的地址赋给指针

    
    
    return 0;   
}