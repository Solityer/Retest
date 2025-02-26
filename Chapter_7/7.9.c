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
    //自动变量与程序块共存亡
    auto long p = 1;  //auto为自动变量，每次进入函数func内部执行时，变量p都会被重新初始化为1
    p = p * n;
    return p;
}