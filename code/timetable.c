#include <stdio.h>
#include <windows.h>
typedef struct clock
    {
        int hour;
        int minute;
        int second;
    }t;
int main()
{    
    t time={0,0,57};
    while (1)
    {   
        // if (time.minute>=10)
        // {   
        //     if (time.second>=10)
        //     {printf("%d时%d分%d秒\n",time.hour,time.minute,time.second);}
        //     else
        //     printf("%d时%d分0%d秒\n",time.hour,time.minute,time.second);
        // }
        // else
        // {   
        //     if (time.second>=10)
        //     {printf("%d时0%d分%d秒\n",time.hour,time.minute,time.second);}
        //     else
        //     printf("%d时0%d分0%d秒\n",time.hour,time.minute,time.second);
        // }
        printf("%2d时%-2d分%-2d秒\n",time.hour,time.minute,time.second);
        time.second+=1;
        if (time.second==60)
        {   
            time.second=0;
            time.minute+=1;
            if (time.minute==60)
            {
                time.minute=0;
                time.hour+=1;
                if (time.hour==24)
                {
                    time.hour=0;
                }
            }
        }
        Sleep(1000);//延迟一秒钟 
    }

    return 0;
}