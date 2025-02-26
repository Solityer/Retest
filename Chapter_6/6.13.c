#include <stdio.h>
int main()
{
    int x = 0;
    int find = 0;
    do
    {
        x++;
        find = (x%5==1 && x%6==5 && x%7==4 && x%11==10);
    } while (!find);
    printf("x = %d\n",x);
    return 0;
}