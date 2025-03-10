//猜数字游戏(模块化设计)
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
int MakeNumber();
void GuessNumber(int number);
int IsValidNum(int number);
int IsRight(int number, const int guess);
int main()
{
    int number;
    char reply;
    srand(time(NULL));
    do
    {
        number = MakeNumber();
        GuessNumber(number);
        printf("Do you want to continue(Y/N or y/n)?:");
        scanf("%c",&reply);
    } while (reply == 'Y' || reply == 'y');
    return 0;
}
