//用递归方法计算整数n的阶乘n!
#include <stdio.h>
long fact(int n);
int main()
{
    int n;
    long result;
    printf("Input n:");
    scanf("%d",&n);
    result = fact(n);
    if(result == -1)
        printf("n<0,data error!\n");
    else
        printf("%d! = %ld\n",n,result);
    return 0;
}
long fact(int n)
{
    if(n < 0)
        return -1;
    else if(n == 0 || n == 1)
        return 1;
    else
        return n* fact(n-1);
}