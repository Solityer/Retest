#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
    int magic,guess;
    int counter = 0;
    srand(time(NULL));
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
    } while (guess != magic && counter < 10);  //猜不对并且次数未超过10次可以继续猜
    printf("counter = %d\n",counter);
    return 0;
}