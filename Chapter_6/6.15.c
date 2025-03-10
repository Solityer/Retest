//利用pi/2 = 2/1 * 2/3 * 4/3 * 4/5 * 6/5 * 6/7 * ...前100项之积,编程计算pi的值
#include <stdio.h>
int main()
{
    float term,result = 1;
    int n;
    for (n = 2; n <= 100; n = n +2)
    {
        term = (double)(n*n) / ((double)(n-1) * (n+1));
        result = result * term;
    }
    printf("pi = %f\n",2 * result);
    return 0;
}