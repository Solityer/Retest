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
void ReadScore(STUDENT stu[], int *n, int *m);
void PrintScore(STUDENT stu[], int n, int m);
int main()
{
    STUDENT stu[N];
    int n, m = 4;
    ReadScore(stu,&n,&m);
    PrintScore(stu,n,m);
    return 0;
}
void ReadScore(STUDENT stu[], int *n, int *m)
{
    FILE *fp;
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\score.txt","r");
    if(fp == NULL)
    {
        printf("Failure to open score.txt!\n");
        exit(0);
    }
    fscanf(fp,"%d\t%d",n,m);
    for (int i = 0; i < *n; ++i)
    {
        fscanf(fp,"%10ld",&stu[i].id);
        fscanf(fp,"%8s",&stu[i].name);
        fscanf(fp," %3c",&stu[i].sex);
        fscanf(fp,"%6d/%02d/%02d",&stu[i].birthday.year,&stu[i].birthday.month,&stu[i].birthday.day);
        for (int j = 0; j < *m; ++j)
        {
            fscanf(fp,"%4d",&stu[i].score[j]);
        }
        fscanf(fp,"%f\n",&stu[i].aver);
    }
    fclose(fp);
}
void PrintScore(STUDENT stu[], int n, int m)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%10ld%8s%3c%6d/%02d%02d",
                stu[i].id,stu[i].name,stu[i].sex,
                stu[i].birthday.year,stu[i].birthday.month,stu[i].birthday.day);
        for (int j = 0; j < m; ++j)
        {
            printf("%4d",stu[i].score[j]);
        }
        printf("%6.1f\n",stu[i].aver);
    }
}