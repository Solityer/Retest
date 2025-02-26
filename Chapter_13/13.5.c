#include <stdio.h>
#include <stdlib.h>
#define N 30
typedef struct date
{
    int year;
    int month;
    int day;
}DATE;
typedef struct student
{
    long id;
    char name[10];
    char sex;
    DATE birthday;
    int score[4];
    float aver;
}STUDENT;
void InputScore(STUDENT stu[], int n, int m);
void AverScore(STUDENT stu[], int n, int m);
void WriteFile(STUDENT stu[], int n, int m);
int main()
{
    STUDENT stu[N];
    int n;
    printf("How many student?");
    scanf("%d",&n);
    InputScore(stu,n,4);
    AverScore(stu,n,4);
    WriteFile(stu,n,4);
    return 0;
}
void InputScore(STUDENT stu[], int n, int m)
{
    for (int i = 0; i < n; ++i)
    {
        printf("Input record %d:\n", i+1);
        scanf("%ld",&stu[i].id);
        scanf("%s",&stu[i].name);
        scanf(" %c",&stu[i].sex);
        scanf("%d",&stu[i].birthday.year);
        scanf("%d",&stu[i].birthday.month);
        scanf("%d",&stu[i].birthday.day);
        for (int j = 0; j < m; ++j)
        {
            scanf("%d",&stu[i].score[j]);
        }
    }
}
void AverScore(STUDENT stu[], int n, int m)
{
    int sum;
    for (int i = 0; i < n; ++i)
    {
        sum = 0;
        for (int j = 0; j < m; ++j)
        {
            sum = sum + stu[i].score[j];
        }
        stu[i].aver = (float)sum / m;
    }
}
void WriteFile(STUDENT stu[], int n, int m)
{
    FILE *fp;
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\score.txt","w");
    if(fp == NULL)
    {
        printf("Failure to open score.txt!\n");
        exit(0);
    }
    fprintf(fp,"%d\t%d\n",n,m);
    for (int i = 0; i < n; ++i)
    {
        fprintf(fp,"%10ld%8s%3c%6d/%02d%02d",
                stu[i].id,stu[i].name,stu[i].sex,
                stu[i].birthday.year,stu[i].birthday.month,stu[i].birthday.day);
        for (int j = 0; j < m; ++j)
        {
            fprintf(fp,"%4d",stu[i].score[j]);
        }
        fprintf(fp,"%6.1f\n",stu[i].aver);
    }
    fclose(fp);
}