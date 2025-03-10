//编程从键盘输入a、b、c的值,其中a、b、c是三角形的三边长。计算并输出三角形的面积
#include <stdio.h>
#include <math.h>
int main()
{
    float a,b,c,s,area;
    printf("Input a,b,c:");
    scanf("%f %f %f",&a,&b,&c);
    s = (a+b+c)/2;
    area = (float)sqrt(s*(s-a)*(s-b)*(s-c));  //sqrt()为计算平方根的标准数学函数
    printf("area = %f\n",area);
    return 0;
}