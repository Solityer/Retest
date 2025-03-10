//数组下标越界访问
#include <stdio.h>
int main()
{
    int a = 1, c = 2;
    int b[5] = {0};
    printf("%p,%p,%p\n",&a,b,&c);  //%p格式打印变量a、数组b、变量c的首地址
    int i;
    for (i = 0; i <= 8; ++i)  //让下标值越界访问数组元素
    {
        b[i] = i;
        printf("%d ",b[i]);
    }
    printf("\n");
    printf("a = %d, c = %d, i = %d\n",a,c,i);
    return 0;
}