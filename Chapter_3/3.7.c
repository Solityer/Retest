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