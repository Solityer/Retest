//结构体所占内存字节数的计算方法
#include <stdio.h>
typedef struct sample
{
    char m1;
    int m2;
    char m3;
}SAMPLE;
int main()
{
    SAMPLE s = {'a', 2, 'b'};
    printf("bytes = %d\n", sizeof(s));  //内存对齐
    printf("bytes = %d\n", sizeof(struct sample));
    return 0;
}