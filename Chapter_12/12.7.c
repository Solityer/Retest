//修改例12.3,用结构体数组作函数参数编程并输出计算学生的平均分
#include <stdio.h>
#define N 30
typedef struct date
{
    int year;
    int month;
    int day;
}DATE;
typedef struct student
{
    long ID;
    char Name[10];
    char Sex;
    DATE birthday;
    int score[4];
}STUDENT;
void InputScore(STUDENT stu[], int n, int m);
void AverScore(STUDENT stu[], float aver[], int n, int m);
void PrintScore(STUDENT stu[], float aver[], int n, int m);
int main()
{
    float aver[N];
    STUDENT stu[N];
    int n;
    printf("How many student?");
    scanf("%d",&n);
    InputScore(stu,N,4);
    AverScore(stu,aver,n,4);
    PrintScore(stu,aver,n,4);
    return 0;
}
void InputScore(STUDENT stu[], int n, int m)
{
    for (int i = 0; i < n; ++i)
    {
        printf("Input record %d:\n",i+1);
        scanf("%ld",&stu[i].ID);
        scanf("%s",&stu[i].Name);
        scanf(" %c",&stu[i].Sex);
        scanf("%d",&stu[i].birthday.year);
        scanf("%d",&stu[i].birthday.month);
        scanf("%d",&stu[i].birthday.day);
        for (int j = 0; j < m; ++j)
        {
            scanf("%d",&stu[i].score[j]);
        }
    }
}
void AverScore(STUDENT stu[], float aver[], int n, int m)
{
    int sum[N];
    for (int i = 0; i < n; ++i)
    {
        sum[i] = 0;
        for (int j = 0; j < m; ++j)
        {
            sum[i] = sum[i] + stu[i].score[j];
        }
        aver[i] = (float)sum[i] / m;
    }
}
void PrintScore(STUDENT stu[], float aver[], int n, int m)
{
    printf("Reault:\n");
    for (int i = 0; i < n; ++i)
    {
        printf("%10ld %8s %3c %6d/%02d/%02d %4d%4d%4d%4d%6.1f\n",
               stu[i].ID, stu[i].Name, stu[i].Sex,
               stu[i].birthday.year, stu[i].birthday.month, stu[i].birthday.day);
        for (int j = 0; j < m; ++j)
        {
            printf("%4d",stu[i].score[j]);
        }
        printf("%6.1f\n",aver[i]);
    }
}