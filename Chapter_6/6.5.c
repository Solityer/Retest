//循环嵌套执行过程
#include <stdio.h>
int main()
{
    for (int i = 0; i < 6; ++i)
    {
        printf("i = %d: ",i);
        for (int j = 0; j < i; ++j)
        {
            printf("j = %d ",j);
        }
        printf("\n");
    }
    return 0;
}