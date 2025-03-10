//计算并输出一个三位整数的个位、十位和百位数字之和
#include <stdio.h>
int main()
{
    int x = 153;
    int b0,b1,b2,sum;
    b0 = x / 100;
    b1 = (x - b0 * 100) / 10;
    b2 = x % 10;
    printf("x = %d\n",x);
    printf("b0 = %d, b1 = %d, b2 = %d\n",b0,b1,b2);
    return 0;
}