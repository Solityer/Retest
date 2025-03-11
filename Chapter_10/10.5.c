//模拟实现字符串处理函数strcpy()的功能
#include <stdio.h>
#define N 80
void MyStrcpy(char dstStr[],char srcStr[]);
int main()
{
    char a[N],b[N];
    printf("Input a string:");
    gets(a);
    MyStrcpy(b,a);  //将字符数组a中的字符串复制到b中
    printf("The copy is:");
    puts(b);
    return 0;
}
void MyStrcpy(char dstStr[],char srcStr[])
{
    int i = 0;
    while(srcStr[i] != '\0')
    {
        dstStr[i] = srcStr[i];
        ++i;
    }
    dstStr[i] = '\0';
}