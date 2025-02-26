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
    printf("cir = %7.2f, area = %7.2f\n",cir,area);
    return 0;
}