//使用const常量定义pi,编程从键盘输入圆的半径r,计算并输出圆的周长和面积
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