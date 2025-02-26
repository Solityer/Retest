#include <stdio.h>
int main(void)
{
    int n,sum;
    printf("Input n:");
    scanf("%d",&n);
    sum = 0;
    for (int i = 0; i <= n; ++i)
    {
        sum = sum + i;
    }
    printf("sum = %d\n",sum);
    return 0;
}
