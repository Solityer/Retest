/*编程设计一个简单的猜数游戏,先由计算机想一个数请用户猜,
如果用户猜对了,则计算机给出提示right!,否则提示wrong!,并告诉用户所猜的数是大还是小*/
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int magic;
    int guess;
    magic = rand();  //调用随机函数，想一个数magic
    printf("Please guess a magic number:");
    scanf("%d",&guess);
    if(guess > magic)
        printf("Wrong!Too big!\n");
    else if(guess < magic)
        printf("Wrong!Too small!\n");
    else
        printf("Right!\n");
    return 0;
}