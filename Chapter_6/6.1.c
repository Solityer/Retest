//编程从键盘输入n,然后计算并输出1+2+3+...+n的值
#include <stdio.h>
int main(void)
{
    int n,sum;
    printf("Input n:");
    scanf("%d",&n);
    sum = 0;
    for (int i = 1; i <= n; ++i)
    {
        sum = sum + i;
    }
    printf("sum = %d\n",sum);
    return 0;
}
