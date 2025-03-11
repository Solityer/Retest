//从键盘任意输入一个人的英文名和姓,然后将其名和姓的第一个字母都变成大写字母
#include <stdio.h>
#define N 80
#include <ctype.h>
int main()
{
    char name[N];
    int i;
    printf("Input a name:");
    gets(name);
    name[0] = toupper(name[0]);  //将名的首字母变为大写
    i = 1;
    while (!isspace((name[i])))  //跳过名的所有字母
    {
        ++i;
    }
    while(!isalpha(name[i]))  //跳过名和姓之间所有的空格
        ++i;
    name[i] = toupper(name[i]);  //将姓的首字母变为大写
    printf("Formatted Name: %s\n",name);
    return 0;
}