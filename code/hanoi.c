#include <stdio.h>
long long count=0;
void hanoi(int n,char src,char visa,char dest)//源柱，辅助柱，目的柱
{
    if (n==1)//只有一个盘子的汉诺塔游戏，直接将这个1号盘移到目的柱就行
    {
        printf("Move disk 1 from %c to %c\n",src,dest);
        count++;
        return;
    }
    hanoi(n-1,src,dest,visa);//将n-1个盘子从源柱移到visa柱，此时dest柱空出来了

    printf("Move disk %d from %c to %c\n",n,src,dest);//把最大的盘子从src柱移到dest
    count++;

    hanoi(n-1,visa,src,dest);//把n-1个盘子从visa柱移到dest

}
int main()
{
    int n;
    scanf("%d",&n);
    hanoi(n,'A','B','C');
    printf("Total moves: %lld",count);
    return 0;
}