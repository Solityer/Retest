/*将例6.9改为:每次运行程序可以猜多个数,每个数最多猜可猜十次,若十次仍未猜对则停止本次猜数,
给出如下提示信息询问用户是否继续猜数:do you want to continue*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int magic,guess,ret;
    int counter = 0;
    char reply;  //保存用户的输入
    srand(time(NULL));
    do
    {
        counter = 0;   //猜下一个数前，将计数器清零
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
        printf("Do you want to cuntinue(Y/N or y/n):");
        scanf(" %c",reply);
    } while (reply == 'Y' || reply == 'y');
    return 0;
}