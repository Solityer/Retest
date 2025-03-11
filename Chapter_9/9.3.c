//使用指针变量,通过间接寻址输出变量的值
#include <stdio.h>
int main()
{
    int a = 0, b = 1;
    char c = 'A';
    int *pa = &a,*pb = &b;
    char *pc = &c;
    printf("a = %d, &a = %p, pa = %p, *pa = %d\n",a,&a,pa,*pa);
    printf("b = %d, &b = %p, pb = %p, *pb = %d\n",b,&b,pb,*pb);
    printf("c = %c, &c = %p, pc = %p, *pc = %d\n",c,&c,pc,*pc);
    *pa = 9;
    printf("a = %d, &a = %p, pa = %p, *pa = %d\n",a,&a,pa,*pa);
    return 0;
}
