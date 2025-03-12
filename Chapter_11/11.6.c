//编程输入某班学生的某门课成绩,计算并输出其平均分,学生人数由键盘输入 
#include <stdio.h>
#include <stdlib.h>
void InputArray(int *p, int n);
double Average(int *p, int n);
int main()
{
    int *p = NULL, n;
    double aver;
    printf("How many students?");
    scanf("%d",&n);
    p = (int*) malloc(sizeof(int) * n);
    if(p == NULL)
    {
        printf("No enough memory!\n");
        exit(1);
    }
    printf("Input %d score:",n);
    InputArray(p,n);
    aver = Average(p,n);
    printf("aver = %.1f\n",aver);
    free(p);
    return 0;
}
void InputArray(int *p, int n)
{
    for (int i = 0; i < n; ++i)
    {
        scanf("%d",&p[i]);
    }
}
double Average(int *p, int n)
{
    int sum = 0;
    for (int i = 0; i < n; ++i)
    {
        sum = sum + p[i];
    }
    return (double)sum / n;
}