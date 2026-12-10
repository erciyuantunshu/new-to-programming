#include <stdio.h>

int is_terminating(int a,int b)                         //判断两数相除是否为有限小数，只有约分后分母是2或5的倍数，才能除尽
{
    int x=a,y=b;
    //printf("y=%d",y);
    while (y!=0)
    {
        int t=x%y;
        x=y;
        y=t;
    }
    int q=b/x;
    while(q%2==0)
    {//printf("q=%d",q);
        q/=2;
    }
    while (q%5==0)
    {
        q/=5;
    }
    return q==1;
    
}

int main()
{   int raw,line;
    int i,j;
    double t;
    printf("请输入增广矩阵的行数、列数：");
    scanf("%d %d",&raw,&line);
    double a[raw][line];
    for (i=0;i<raw;i++)
    {   printf("第%d行:",i+1);
        for (j=0;j<line;j++)                            //输入增广矩阵
        {   
            scanf("%lf",&a[i][j]);
        }
    }
    printf("增广矩阵为：\n");
    for (i=0;i<raw;i++)
    {   
        for (j=0;j<line;j++)                            //输出增广矩阵
        {   if (j==line-1)
            {
                printf("|");
            }
            if (a[i][j]==(int)a[i][j])
            {
                printf("%d\t",(int)a[i][j]);
            }                                               //如果是整数就输出整数，如果是小数就输出小数
            else
            {
                printf("%.2f\t",a[i][j]);
            }
        }
        printf("\n");
    }
    printf("\n");



    //如果首元都不是1，则造一个1;如果有1，直接进行换位
    /*int NoOne=1;
    for (i=0;i<raw;i++)
    {
        if (a[i][0]==1)                         //判读首元是否有1
        {
            NoOne=0;
            break;
        }
    }

    if (NoOne)
    {   printf("转换首元:\n");
        int terminating=1;
                               //先判断每一排除第一项后是否每一项都能除尽，再进行转换
        for (i=0;i<raw;i++)
        {
            for (j=1;j<line;j++)
            {   terminating=1;
                if (!is_terminating((int)a[i][j],(int)a[i][0]))
                {
                    terminating=0;
                    break;
                }


            }
            //printf("terminating=%d,i=%d\n",terminating,i);
            if (terminating)
            {
                for (j=1;j<line;j++)
                {
                    a[i][j]/=a[i][0];
                }
                a[i][0]=1;
                printf("转换完成\n");              
                break;
            }
            
        }
        if (terminating==0)
        {
            printf("无法转换");
        }
    }

    //换位并输出矩阵，如果有多个首元为1，则依次填向第一排、第二排···
    int n=0;
    for (i=1;i<raw;i++)
    {
        if (a[i][0]==1)
        {
            for (j=0;j<line;j++)            //换位，如果有多个首元为1，则一次填向第一排、第二排
            {
                t=a[n][j];
                a[n][j]=a[i][j];
                a[i][j]=t;
            }
            printf("第%d次换位成功\n",n+1);
            n++;
        }  
    }
    
    if (n!=0||NoOne==1)
{   printf("\n");
        for (i=0;i<raw;i++)                   //输出
    {   
        for (j=0;j<line;j++)                            
        {   if (j==line-1)
            {
                printf("|");
            }
            if (a[i][j]==(int)a[i][j])
            {
                printf("%d\t",(int)a[i][j]);
            }                                               
            else
            {
                printf("%.2f\t",a[i][j]);
            }
        }
        printf("\n");
    }
}*/
    i=0;
    j=0;
    int o=i,p=j;
    while (j<(line-2))
    {
        
        if (a[i][j]==0&&a[i][j+1]==0)
        {
            j++;
        }
        printf("i=%d",i);
        if (a[i][j]==1)
        {
            i++;
        }
        for (o=i;o<raw;o++)
        {
            if (a[o][j]==0)
            {
                continue;
            }
            else
             {  
                int k=a[o][j];
                printf("o=%d j=%d k=%d\n",o,j,k);
                if (j<line-2)
                {for (p=j;p<line;p++)
                {
                    a[o][p]=a[o][p]-k*a[i-1][p];
                }
                }
                j++;
                int q=a[o][j];
                for (p=j;p<line;p++)
                 {  
                     a[o][p]/=q;
                 }
                
            }

                
                 
        }
        

    }

    for (i=0;i<raw;i++)                   //输出
    {   
        for (j=0;j<line;j++)                            
        {   if (j==line-1)
            {
                printf("|");
            }
            if (a[i][j]==(int)a[i][j])
            {
                printf("%d\t",(int)a[i][j]);
            }                                               
            else
            {
                printf("%.2f\t",a[i][j]);
            }
        }
        printf("\n");
    }

//
    
    return 0;
}