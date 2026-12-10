#include <stdio.h>
int main() 
{   float amount = 100;
    float price = 0;
    printf("请分别输入票面和商品价格：");
    scanf("%f   %f",&amount,&price);
    float change = amount - price;
    if (change < 0) 
    {
        printf("金额不足\n");
    } 
    else 
    {
        printf("找零金额为：%.2f元\n", change);
    }
    return 0;
}