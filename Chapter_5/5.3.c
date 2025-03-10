//使用条件运算符编程,计算并输出两个整数的最大值
#include <stdio.h>
int main()
{
    int a,b,max;
    printf("Input a,b:");
    scanf("%d %d",&a,&b);
    max = a > b ? a : b;
    printf("max = %d\n",max);
    return 0;
}