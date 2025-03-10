//从键盘输入某班学生某门课的成绩(已知每班人数最多不超过四十人),当输入成绩为负值时,表示输入结束,试编程计算并打印最大值
#include <stdio.h>
#define N 40
int ReadScore(int score[]);
int FindMax(int score[],int n);
int main()
{
    int score[N],max,n;
    n = ReadScore(score);
    printf("Total students are %d\n",n);
    max = FindMax(score,n);
    printf("The highest score is %d\n",max);
    return 0;
}
int FindMax(int score[],int n)
{
    int max = score[0];
    for (int i = 1; i < n; ++i)
    {
        if(score[i] > max)
            max = score[i];
    }
    return max;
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