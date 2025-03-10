//编程计算自然数的立方和,直到立方和大于等于1000000时为止,统计并输出实际累加的项数
#include <stdio.h>
int main()
{
    int i,sum = 0;
    for(i = 1; ; ++i)
    {
        sum = sum + i * i * i;
        if(sum >= 1000000)
            break;
    }
    printf("count = %d\n",i);
    return 0;
}