//将例6.6的猜数游戏改为:每次猜数允许用户直到猜对为止，同时记录用户猜的次数，以此来反映用户猜数的水平
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int magic,guess;
    int counter = 0;  //计算器，记录用户猜的次数，初始化为0
//    unsigned int seed;  //定义一个无符号整形变量
//    printf("Please enter seed:");  //提示输入随机数种子
//    scanf("%u",&seed);  //输入函数srand所需要的参数
//    srand(seed);  
    srand(time(NULL));  //为函数srand设置随机数种子
    magic = rand() % 100 + 1;  //生成一个1到100之间的随机数
    do
    {
        printf("Please guess a magic number:");
        scanf("%d",&guess);
        counter++;
        if(guess > magic)
            printf("Wrong!Too big!\n");
        else if(guess < magic)
            printf("Wrong!Too small!\n");
        else
            printf("Right!\n");
    } while (guess != magic);
    printf("counter = %d\n",counter);
    return 0;
}