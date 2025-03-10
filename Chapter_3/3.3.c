//编程从键盘输入圆的半径r,计算并输出圆的周长和面积
#include <stdio.h>
int main()
{
    double r;
    printf("Input r:");
    scanf("%lf",&r);
    printf("cir = %f\n",2*3.14159*r);
    printf("area = %f\n",3.14159*r*r);
    return 0;
}