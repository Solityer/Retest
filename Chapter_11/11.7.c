#include <stdio.h>
#include <stdlib.h>
void InputArray(int *p, int m, int n);
double Average(int *p, int m, int n);
int main()
{
    int *p = NULL, m, n;
    double aver;
    printf("How many class?");
    scanf("%d",&m);
    printf("How many students in class?");
    scanf("%d",&n);
    p = (int*) calloc(m*n, sizeof(int));
    if(p == NULL)
    {
        printf("No enough memory!\n");
        exit(1);
    }
    InputArray(p,m,n);
    aver = Average(p,m,n);
    printf("aver = %.1f\n",aver);
    free(p);
    return 0;
}
void InputArray(int *p, int m, int n)
{
    for (int i = 0; i < m; ++i)
    {
        printf("Please enter scores of class %d:\n",i+1);
        for (int j = 0; j < n; ++j)
        {
            scanf("%d",&p[i*n+j]);
        }
    }
}
double Average(int *p, int m, int n)
{
    int sum = 0;
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            sum = sum + p[i*n+j];
        }

    }
    return (double)sum / (m*n);
}