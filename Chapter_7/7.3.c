//在例7.2的基础上,继续增加对函数返回值的检查
#include <stdio.h>
unsigned long fact(int n);
int main()
{
    int m;
    do
    {
        printf("Input m(m>0):");
        scanf("%d",&m);
    } while (m < 0);
    printf("%d! = %lu\n",m, fact(m));
    return 0;
}
unsigned long fact(int n)
{
    unsigned int i;
    unsigned result = 1;
    for(i = 2; i <= n; ++i)
    {
        result *= i;
    }
    return result;
}