//从键盘任意输入两个整数,编程实现将其交换后再重新输出
#include <stdio.h>
void Swap(int *x, int *y);
int main()
{
    int a,b;
    printf("Please enter a,b:");
    scanf("%d %d",&a,&b);
    printf("Before swap: a = %d, b = %d\n",a,b);
    Swap(&a,&b);
    printf("After swap: a = %d, b = %d\n",a,b);
    return 0;
}
void Swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}