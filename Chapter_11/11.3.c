//输入一个3行4列的二维数组,然后输出这个二维数组的元素值 
#include <stdio.h>
#define N 4
void InputArray(int *p,int m,int n);  //p为二维数组的列指针
void OutputArray(int *p,int m,int n);
int main()
{
    int a[3][4];
    printf("Input 3*4 numbers:\n");
    InputArray(*a,3,4);
    OutputArray(*a,3,4);
    return 0;
}
void InputArray(int *p,int m,int n)  //m行n列
{
    for (int i = 0; i < m; ++i)  //i当前行
    {
        for (int j = 0; j < n; ++j)  //j当前列
        {
            scanf("%d",&p[i*n+j]);
        }
    }
}
void OutputArray(int *p,int m,int n)
{
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            printf("%4d",p[i*n+j]);
        }
        printf("\n");
    }
}