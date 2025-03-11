//从键盘输入一个人名,并把它显示在屏幕上
#include <stdio.h>
#define N 12
int main() {
    char name[N];
    printf("Enter your name:");
    scanf("%s",name);  //scanf遇到空格就结束了读入字符操作
    printf("Hello %s!\n",name);
    scanf("%s",name);
    printf("Hello %s!\n",name);
    return 0;
}
