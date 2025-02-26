#include <stdio.h>
int main()
{
    const double PI = 3.14159; //与宏常量相比，const有数据类型，方便调试
    double r;
    printf("Input r:");
    scanf("%lf",&r);
    printf("cir = %f\n",2*PI*r);
    printf("area = %f\n",PI*r*r);
    return 0;
}