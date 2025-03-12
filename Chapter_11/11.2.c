//数组和指针变量作为函数参数，演示数组元素的引用 
#include <stdio.h>
void InputArray(int *pa,int n);
void OutputArray(int *pa,int n);
int main()
{
    int a[5];
    int *p = a;
    printf("Input five number:");
    InputArray(p,5);
    OutputArray(p,5);
    return 0;
}
void InputArray(int *pa,int n)
{
    for (int i = 0; i < n; ++i,++pa)
    {
        scanf("%d",pa);
    }
}
void OutputArray(int *pa,int n)
{
    for (int i = 0; i < n; ++i,++pa)
    {
        printf("%4d",*pa);
    }
    printf("\n");
}