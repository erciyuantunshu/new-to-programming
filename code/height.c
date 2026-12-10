#include <stdio.h>
int main()
{   
    int foot = 0;
    int inch = 0;
    printf("你的身高是多少（英尺+寸）？\n");
    scanf("%d%d", &foot, &inch);
    float height = (foot + inch / 12.0) * 30.48-0.05;
    printf("你的身高是%.2f厘米\n", height);
    return 0;
}