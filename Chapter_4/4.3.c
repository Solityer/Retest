//使用const常量定义pi,编程从键盘输入圆的半径r,计算并输出圆的周长和面积
//修改3.5程序,使其输出的数据保留两位小数点
#include <stdio.h>
int main()
{
    const double PI = 3.14159;
    double r,cir,area;
    printf("Input r:");
    scanf("%lf",&r);
    cir = 2*PI*r;
    area = PI*r*r;
    printf("正常输出:\n");
    printf("cir = %f, area = %f\n",cir,area);
    printf("指定精度输出:\n");
    printf("cir = %7.2f, area = %7.2f\n",cir,area);  //输出的字符占7个字符宽度
    return 0;
}