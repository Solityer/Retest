//字符串转换函数用法
#include <stdio.h>
#include <stdlib.h>
int main()
{
    char str[] = {"   123.5"};
    int intNum;
    long longNum;
    double doubleNum;
    intNum = atoi(str);  //ato'i'字符串转换函数
    longNum = atol(str);  //ato'l'
    doubleNum = atof(str);
    printf("intNum = %d\n",intNum);
    printf("longNum = %ld\n",longNum);
    printf("doubleNum = %f\n",doubleNum);
    return 0;
}