//从键盘输入某班学生某门课的成绩(已知每班人数最多不超过四十人,具体人数由键盘输入),试编程计算其平均分
#include <stdio.h>
#define N 40
int Average(int score[], int n);
void ReadScore(int score[], int n);
int main()
{
    int score[N],aver,n;
    printf("Input n:");
    scanf("%d",&n);
    ReadScore(score,n);
    aver = Average(score,n);
    printf("Average score is %d\n",aver);
    return 0;
}
int Average(int score[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; ++i)  
    {
        sum += score[i];
    }
    return sum/n;
}
void ReadScore(int score[],int n)
{
    printf("Input score[]:");
    for (int i = 0; i < n; ++i)  //输入每个学生的成绩
    {
        scanf("%d",&score[i]);
    }
}