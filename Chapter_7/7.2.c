//在例7.1的基础上,增加对函数入口参数合法性的检查
#include <stdio.h>
long fact(int m);
int main()
{
    int m;
    long ret = 1;
    printf("Input m:");
    scanf("%d",&m);
    ret = fact(m);
    if(ret == -1)  //增加对函数返回值的检查
    {
        printf("Input data error!\n");
    }
    else
    {
        printf("%d! = %ld\n",m,ret);
    }
    return 0;
}
long fact(int m)
{
    int i;
    long result = 1;
    if(m < 0)    //增加对函数入口参数合法性的检查
    {
        return -1;
    }
    else
    {
        for(i = 2; i <= m; ++i)
        {
            result *= i;
        }
    }
    return result;
}