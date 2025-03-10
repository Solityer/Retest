//计算组合数 (m!)/[k!(m-k)!]  m<=k
#include <stdio.h>
unsigned long fact(int n);
int main()
{
    int m,k;
    unsigned long p;
    do
    {
        printf("Input m,k(m>=k>0):");
        scanf("%d %d",&m,&k);
    } while (m<k || m<=0 || k<0);
    p = fact(m)/(fact(k) * fact(m-k));
    printf("p = %lu\n",p);
    return 0;
}
unsigned long fact(int n)
{
    unsigned int i;
    unsigned result = 1;
    for(i = 2; i <= n; ++i)
    {
        result *= i;
    }
    return result;
}