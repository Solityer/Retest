//从键盘输入某班学生某门课的成绩(已知每班人数最多不超过四十人),当输入成绩为负值时,表示输入结束
//试编程计算其平均分,并输出实际输入的学生人数
#include <stdio.h>
#define N 40
int Average(int score[],int n);
int ReadScore(int score[]);
int main()
{
    int score[N],aver,n;
    n = ReadScore(score);  //接收实际输入的人数
    printf("Total students are %d\n",n);
    aver = Average(score,n);
    printf("Average score is %d\n",aver);
    return 0;
}
int Average(int score[],int n)
{
    int sum = 0;
    for (int i = 0; i < n; ++i)
    {
        sum += score[i];
    }
    return n > 0 ? sum/n : -1;
}
int ReadScore(int score[])
{
    int i = -1;
    do
    {
        i++;
        printf("Input score[]:");
        scanf("%d",&score[i]);
    } while (score[i] >= 0);
    return i;
}