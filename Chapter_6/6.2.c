//从键盘输入n,然后计算并输出n!
#include <stdio.h>
int main(void)
{
    int n;
    long p = 1;
    printf("Please enter n:");
    scanf("%d",&n);
    for (int i = 1; i <= n; ++i)
    {
        p = p * i;
    }
    printf("%d! = %ld\n",n,p);  //直接输出结果
    return 0;
}