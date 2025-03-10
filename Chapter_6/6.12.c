//用continue语句代替例6.11程序中的break
#include <stdio.h>
int main()
{
    int n;
    for (int i = 1;i <= 5; ++i)
    {
        printf("Please enter n:");
        scanf("%d",&n);
        if (n < 0)
            continue;
        printf("n = %d\n",n);
    }
    printf("Program is over!\n");
    return 0;
}