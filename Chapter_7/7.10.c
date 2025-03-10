//利用静态变量计算n的阶乘
#include <stdio.h>
long func(int n);
int main()
{
    int n;
    printf("Input n:");
    scanf("%d",&n);
    for (int i = 1; i <= n; ++i)
    {
        printf("%d! = %ld\n",i, func(i));
    }
    return 0;
}
long func(int n)
{
    //静态变量与程序共存亡
    static long p = 1;  //定义静态局部变量
    p = p * n;
    return p;
}