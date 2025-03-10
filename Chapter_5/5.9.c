//输入两个整型数，计算并输出两个整数的最大值
#include <stdio.h>
int main()
{
    int a,b,max,ret;
    printf("Input a,b:");
    ret = scanf("%d %d",&a,&b);
    if(ret != 2)
    {
        printf("Input data error!\n");
        fflush(stdin);  //清楚输入缓冲区中的错误数据
    }
    else
    {
        max = a > b ? a : b;
        printf("max = %d\n",max);
    }
    return 0;
}