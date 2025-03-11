//用字符指针来编程实现
#include <stdio.h>
#define N 12
int main() {
    char name[N];
    char *ptrName = name;
    printf("Enter your name:");
//    gets(name);
    gets(ptrName);
    printf("Hello %s!\n",ptrName);
//    puts(name);  //输出字符函数,遇到\0时结束，并自动换行
    return 0;
}
