//某班期末考试科目为数学(MT)、英语(EN)、物理(PH),有最多不超过40人参加考试。
//请编程计算: (1)每个学生的总分和平均分; (2)每门课程的总分和平均分。
#include <stdio.h>
#define STDU_N 40
#define COURSE_N 3
void ReadScore(int score[][COURSE_N],long num[],int n);
void AverforStud(int score[][COURSE_N],int sum[],float aver[],int n);
void AverforCourse(int score[][COURSE_N],int sum[],float aver[],int n);
void Print(int score[][COURSE_N],long num[],int sumS[],float averS[],int sumC[],float averC[],int n);
int main()
{
    int score[STDU_N][COURSE_N],sumS[STDU_N],sumC[COURSE_N],n;
    long num[STDU_N];
    float averS[STDU_N],averC[COURSE_N];
    printf("Input the total number of the students(n<=40):");
    scanf("%d",&n);
    ReadScore(score,num,n);
    AverforStud(score,sumS,averS,n);
    AverforCourse(score,sumC,averC,n);
    return 0;
}

void ReadScore(int score[][COURSE_N],long num[],int n)
{
    printf("Input student's ID and score as 'math english path':\n");
    for (int i = 0; i < n; ++i)
    {
        scanf("%ld",&num[i]);
        for (int j = 0; j < COURSE_N; ++j)
        {
            scanf("%d",&score[i][j]);
        }
    }
}

void AverforStud(int score[][COURSE_N],int sum[],float aver[],int n)
{
    for (int i = 0; i < n; ++i)
    {
        sum[i] = 0;
        for (int j = 0; j < COURSE_N; ++j)
        {
            sum[i] = sum[i] + score[i][j];
        }
        aver[i] = (float)sum[i] / COURSE_N;
    }
}

void AverforCourse(int score[][COURSE_N],int sum[],float aver[],int n)
{
    int i,j;
    for (i = 0; i < COURSE_N; ++i)
    {
        sum[i] = 0;
        for (j = 0; j < n; ++j)
        {
            sum[j] = sum[j] + score[i][j];
        }
        aver[j] = (float)sum[j] / n;
    }
}

void Print(int score[][COURSE_N],long num[],int sumS[],float averS[],int sumC[],float averC[],int n)
{
    int i,j;
    printf("Student's ID\t MT\t EN\t PH\t SUM\t AVER\n");
    for(i = 0;i < n; ++i)
    {
        printf("%12ld\t",num[i]);
        for (j = 0; j < COURSE_N; ++j)
        {
            printf("%4d\t",score[i][j]);
        }
        printf("%4d    %5.1f\n",sumS[i],averS[i]);
    }
    printf("Sum of Course\t");
    for(j = 0; j < COURSE_N; ++j)
    {
        printf("%4d\t",sumC[j]);
    }
    printf("\nAverofCourse\t");
    for(j = 0; j < COURSE_N; ++j)
    {
        printf("%4.1f\t",averC[j]);
    }
    printf("\n");
}