#include <stdio.h>
int main()
{   

 
    float origin_money =500000;
    int three_year=0;
    int i;
    double sum=0;
    
    double profit;
    printf("方案A：\n");
    for (three_year=0;three_year<10;three_year++)
    {
        profit=origin_money*0.12;
        origin_money+=profit;
        sum+=profit;
        printf("第%d年的收益为%.2f元\n",3*(three_year+1),sum);
    }

    printf("\n");

    printf("方案B:\n");
    int rent_profit=12000;//每年租金
    profit=0;
    sum=0;
    for (i=0;i<30;i++)
    {
        
        sum+=rent_profit*0.0175;
        if ((i+1)%3==0)
        {
            printf("第%d年收益为%.2f元\n",i+1,sum+12000*(i+1));
        }
    }
    
    return 0;   
}