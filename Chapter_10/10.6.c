//模拟实现字符串处理函数strlen()的功能
#include <stdio.h>
unsigned int MyStrlen(const char str[]);
int main()
{
    char a[80];
    printf("Input a string:");
    gets(a);
    printf("The length of the string is: %u\n", MyStrlen(a));
    return 0;
}
unsigned int MyStrlen(const char str[])
{
    int i;
    unsigned int len = 0;
    for(i = 0; str[i] != '\0'; ++i)
    {
        len++;
    }
    return len;
}