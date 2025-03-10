//用递归方法编程计算Fibonacci数列
#include <stdio.h>
long fib(int n);
int main()
{
    int n,i,x;
    printf("Input n:");
    scanf("%d",&n);
    for (i = 1; i <= n; ++i)
    {
        x = fib(i);
        printf("fib(%d) = %d\n",i,x);
    }
    return 0;
}
//累计递归计算斐波那契数列中的第n项的值
long fib(int n)
{
    if(n == 1)
        return 0;
    else if(n == 2)
        return 1;
    else
        return fib(n-1) + fib(n-2);
}