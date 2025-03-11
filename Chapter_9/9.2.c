//使用指针变量在屏幕上显示变量的地址值
#include <stdio.h>
int main()
{
    int a = 0, b = 1;
    char c = 'A';
    int *pa = &a,*pb = &b;
    char *pc = &c;
    printf("a = %d, &a = %p, pa = %p\n",a,&a,pa);
    printf("b = %d, &b = %p, pb = %p\n",b,&b,pb);
    printf("c = %c, &c = %p, pc = %p\n",c,&c,pc);
    return 0;
}
