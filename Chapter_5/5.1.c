//使用单分支的条件语句编程,计算并输出两个整数的最大值
#include <stdio.h>
int main()
{
    int a,b,max;
    printf("Input a,b:");
    scanf("%d %d",&a,&b);
    if(a > b)
        max = a;
    if(a <= b)
        max = b;
    printf("max = %d\n",max);
    return 0;
}
