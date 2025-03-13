//共用体所占内存字节数的计算方法
#include <stdio.h>
union sample
{
    short i;
    char ch;
    float f;
}; //定义共用体类型union sample模板
typedef union sample SAMPLE;  //给共用体定义一个新名字SAMPLE
int main()
{
    //共用体类型所占内存空间的大小取决于其成员中占内存空间最多的那个成员
    // 变量
    printf("bytes = %d\n", sizeof(SAMPLE));
    return 0;
}