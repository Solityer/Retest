//修改例6.8程序,增强程序的健壮性,使其具有:遇到不正确使用或非法数据输入时避免出错的能力
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int magic,guess,ret;
    int counter = 0;
    srand(time(NULL));
    magic = rand() % 100 + 1;
    do
    {
        printf("Please guess a magic number:");
        ret = scanf("%d",&guess);
        while(ret != 1) //若存在输入错误，则重新输入
        {
            while (getchar() != '\n'); //清除输入缓冲区中的非法字符
            printf("Please guess a magic number:");
            ret = scanf("%d",&guess);
        }
        counter++;
        if(guess > magic)
            printf("Wrong!Too big!\n");
        else if(guess < magic)
            printf("Wrong!Too small!\n");
        else
            printf("Right!\n");
    } while (guess != magic && counter < 10);
    printf("counter = %d\n",counter);
    return 0;
}