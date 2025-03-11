//按引用调用
#include <stdio.h>
void Fun(int *par);
int main()
{
    int arg = 1;
    printf("arg = %d\n",arg);
    Fun(&arg);
    printf("arg = %d\n",arg);
    return 0;
}
void Fun(int *par)
{
    printf("par = %d\n",*par);
    *par = 2;
}