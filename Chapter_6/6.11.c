//读入5个正整数并且显示它们,当读入的数据为负数时,程序立即终止
#include <stdio.h>
int main()
{
    int n;
    for (int i = 1;i <= 5; ++i)
    {
        printf("Please enter n:");
        scanf("%d",&n);
        if (n < 0)
            goto END;  //break;
        printf("n = %d\n",n);
    }
    END:printf("Program is over!\n");
    return 0;
}