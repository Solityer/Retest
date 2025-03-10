//在例8.7程序基础上,要求输入学生成绩的同时输入学生的学号,并且将学生的学号随分数排序结果一同输出
#include <stdio.h>
#define N 40
int ReadScore(int score[],long num[]);
void DataSort(int score[],long num[],int n);
void PrintScore(int score[],long num[],int n);
int main()
{
    int score[N],n;
    long num[N];
    n = ReadScore(score,num);
    printf("Total students are %d\n",n);
    DataSort(score,num,n);
    printf("Sorted scores:\n");
    PrintScore(score,num,n);
    return 0;
}

int ReadScore(int score[],long num[])
{
    int i = -1;
    do
    {
        i++;
        printf("Input score[]:");
        scanf("%ld %d",&num[i],&score[i]);
    } while (num[i] > 0 && score[i] >= 0);
    return i;
}

void DataSort(int score[],long num[],int n)
{
    int k,temp1;
    long temp2;
    for (int i = 0; i < n - 1; ++i)
    {
        k = i;
        for (int j = i + 1; j < n; ++j)
        {
            if(score[j] > score[k])  //从大到小排序
            {
                k = j;
            }
        }
        if(k != i)
        {
            //交换成绩
            temp1 = score[k];
            score[k] = score[i];
            score[i] = temp1;
            //交换学号
            temp2 = num[k];
            num[k] = num[i];
            num[i] = temp2;
        }
    }
}
void PrintScore(int score[],long num[],int n)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%10d %4d\n",num[i],score[i]);
    }
}