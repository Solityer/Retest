//修改例8.7中的排序函数,使其既能实现对学生成绩的升序排序,又能实现对学生成绩的降序排序
#include <stdio.h>
#define N 40
int ReadScore(int score[]);
void PrintScore(int score[],int n);
void AscendingSort(int a[],int n);
void DescendingSort(int a[],int n);
void Swap(int *x,int *y);
int main()
{
    int score[N],n,order;
    n = ReadScore(score);
    printf("Total students are %d\n",n);
    printf("Enter 1 to sort in ascending order,");
    printf("Enter 2 to sort in descending order:");
    scanf("%d",&order);
    printf("Data item in original order\n");
    PrintScore(score,n);
    if(order == 1)
    {
        AscendingSort(score,n);
        printf("Data item in ascending order\n");
    }
    else
    {
        DescendingSort(score,n);
        printf("Data item in descending order\n");
    }
    PrintScore(score,n);
    return 0;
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
void PrintScore(int score[],int n)
{
    for (int i = 0; i < n; ++i)
    {
        printf("%4d",score[i]);
    }
    printf("\n");
}
void AscendingSort(int a[],int n)
{
    int i,j,k;
    for(i = 0; i < n-1; ++i)
    {
        k = i;
        for(j = i + 1; j < n; ++j)
        {
            if(a[j] < a[k])
                k = j;
        }
        if(k != i)
            Swap(&a[k],&a[i]);
    }
}
void DescendingSort(int a[],int n)
{
    int i,j,k;
    for(i = 0; i < n-1; ++i)
    {
        k = i;
        for(j = i + 1; j < n; ++j)
        {
            if(a[j] > a[k])
                k = j;
        }
        if(k != i)
            Swap(&a[k],&a[i]);
    }
}
void Swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}