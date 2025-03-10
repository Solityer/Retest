//从键盘输入某班学生某门课的成绩(已知每班人数最多不超过四十人),当输入成绩为负值时,表示输入结束
//试编程将分数按从高到低顺序进行排序输出
#include <stdio.h>
#define N 40
int ReadScore(int score[]);
void DataSort(int score[],int n);
void PrintScore(int score[],int n);
int main()
{
    int score[N],n;
    n = ReadScore(score);
    printf("Total students are %d\n",n);
    DataSort(score,n);
    printf("Sorted scores:");
    PrintScore(score,n);
    return 0;
}

int ReadScore(int score[])
{
    int i = -1;
    do
    {
        i++;
        printf("Input score:");
        scanf("%d",&score[i]);
    } while (score[i] >= 0);
    return i;
}

void DataSort(int score[],int n)  //选择排序
{
    int temp;
    for (int i = 0; i < n - 1; ++i)
    {
        for (int j = i + 1; j < n; ++j)
        {
            if(score[j] > score[i])
            {
                temp = score[j];
                score[j] = score[i];
                score[i] = temp;
            }
        }
    }
}
void PrintScore(int score[],int n)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%4d",score[i]);
    }
    printf("\n");
}