#include <stdio.h>
int main() 
{   
    int hour1,minute1;
    int hour2,minute2;
    printf("请输入第一个时间（时 分）：");
    scanf("%d %d",&hour1,&minute1);
    printf("请输入第二个时间（时 分）：");
    scanf("%d %d",&hour2,&minute2);
    if (hour1 < hour2)
    {
        printf("无法计算差额");
    }
    else if(hour1 == hour2 && minute1 < minute2)
    {
        printf("无法计算差额");

    }
    else
    {   int hour_diff = hour1 - hour2;
        if (minute1 > minute2)
        {
         int minute_diff = minute1 - minute2;
         printf("时间差为：%d小时%d分\n",hour_diff,minute_diff);

        }
        else 
        {
            minute1 += 60;hour_diff -= 1;
            int minute_diff = minute1 - minute2;
            printf("时间差为：%d小时%d分\n",hour_diff,minute_diff);
        }
    }
    return 0;
}