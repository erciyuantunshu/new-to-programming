#include <stdio.h>
int main()
{    
    int now,time;
    scanf("%d %d",&now,&time);
    int hour_now=now/100;
    int minute_now=now%100;
    int hour=time/60;
    int minute=time%60;
    int hour_end=hour_now+hour;
    int add=minute_now+minute;
    if (add<60)
    {
        printf("%d", hour_end*100 + add);
    }
    else
    {
        hour_end += 1;
        int add1 = add % 60;
        printf("%d", hour_end*100 + add1);
    }
    
    
    return 0;
}