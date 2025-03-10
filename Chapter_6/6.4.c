//从键盘输入n值,然后计算并输出1!+2!+3!+...+n!
#include <stdio.h>
int main()
{
    int n;
    long p, sum = 0;
    printf("Please enter n:");
    scanf("%d",&n);
    for (int i = 1; i <= n; ++i)
    {
        p = 1;
        for (int j = 1; j <= i; ++j)
        {
            p = p * j;
        }
        sum = sum + p;
    }
    printf("1!+2!+3!+....+%d! = %ld\n",n,sum);
    return 0;
}