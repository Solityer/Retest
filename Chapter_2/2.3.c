//单精度和双精度的有效位数
#include <stdio.h>
int main()
{
    float a = 123456.789e4;  //仅可接收7为有效数字
    double b = 123456.789e4;  //可以接收16位有效数字
    printf("a = %f\n",a);
    printf("b = %f\n",b);
    return 0;
}