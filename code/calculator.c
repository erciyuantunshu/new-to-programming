#include <stdio.h>
int main()
{    
    char state='y';
    float num1,num2;
    char op;
    float result=0;
    while ( state=='y')
    {    
        scanf("%f %c %f",&num1,&op,&num2);
        scanf(" %c",&state);//千万注意：这里%c前一定要有一个空格，不然state的值就会变成上一步输入的回车(因为输入了回车，回车会进入scanf的缓冲区，而回车是%c的一种，所以如果不加空格回车会被下一个scanf直接读入)，用空格可以使scanf忽略前面所有的空白字符
        if (op=='+')
        {    
            result=num1+num2;
            printf("%.2f + %.2f = %.2f\n",num1,num2,result);
        }
        else if  (op=='-')
        {
            result=num1-num2;
            printf("%.2f - %.2f = %.2f\n",num1,num2,result);
        }
        else if (op=='*')
        {
            result=num1*num2;
            printf("%.2f * %.2f = %.2f\n",num1,num2,result);
        }
        else if (op=='/')
        {
            result=num1/num2;
            printf("%.2f / %.2f = %.2f\n",num1,num2,result);
        }
        else
        {
            printf("error\n");
        }
    }
    return 0;
}