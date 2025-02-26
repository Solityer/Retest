#include <stdio.h>
int main(void)
{
    int n;
    long p = 1;
    printf("Please enter n:");
    scanf("%d",&n);
    for (int i = 1; i <= n; ++i)
    {
        p = p * i;

        printf("%d! = %ld\n",i,p);  //输出过程
    }
    return 0;
}