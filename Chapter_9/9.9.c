//修改例9.8中的程序实例,用函数指针编程实现一个通用的排序函数
//既能实现对学生成绩的升序排序,又能实现对学生成绩的降序排序
#include <stdio.h>
#define N 40
int ReadScore(int score[]);
void PrintScore(int score[],int n);
void SelectionSort(int a[],int n,int (*compare)(int a,int b));
int Ascending(int a,int b);  //int (*compare)(const void *, const void *);
int Descending(int a,int b);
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
        SelectionSort(score,n,Ascending);
        printf("Data item in ascending order\n");
    }
    else
    {
        SelectionSort(score,n,Descending);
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
void SelectionSort(int a[],int n,int(*compare)(int a,int b))
{
    int i,j,k;
    for(i = 0; i < n-1; ++i)
    {
        k = i;
        for(j = i + 1; j < n; ++j)
        {
            if((*compare)(a[j],a[k]))
                k = j;
        }
        if(k != i)
            Swap(&a[k],&a[i]);
    }
}
int Ascending(int a,int b)
{
    return a < b;
}
int Descending(int a,int b)
{
    return a > b;

}
void Swap(int *x,int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}