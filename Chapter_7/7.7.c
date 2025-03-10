//在例7.6用递归方法编程输出Fibonacci数列的基础上,同时打印出计算Fibonacci数列中每一项时,所需递归调用次数
#include <stdio.h>
long fib(int n);
int count;  //全局变量count用于累计递归函数被调用的次数,自动初始化为零
int main()
{
    int n,i,x;
    printf("Input n:");
    scanf("%d",&n);
    for (i = 1; i <= n; ++i)
    {
        count = 0;
        x = fib(i);
        printf("fib(%d) = %d, count = %d\n",i,x,count);
    }
    return 0;
}
//递归计算斐波那契数列中的第n项的值
long fib(int n)
{
    ++count;  //累计递归函数被调用的次数，记录存放于全局变量count中
    if(n == 1)
        return 0;
    else if(n == 2)
        return 1;
    else
        return fib(n-1) + fib(n-2);
}