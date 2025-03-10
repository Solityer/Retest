//用迭代法计算n!
#include <stdio.h>
long fact(int m);
int main()
{
    int m;
    long ret = 1;
    printf("Input m:");
    scanf("%d",&m);
    ret = fact(m);
    printf("%d! = %ld\n",m,ret);
    return 0;
}
long fact(int m)
{
    int i;
    long result = 1;
    for(i = 2; i <= m; ++i)
    {
        result *= i;
    }
    return result;
}