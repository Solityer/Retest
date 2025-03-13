//从函数返回结构体变量的值
#include <stdio.h>
struct date
{
    int year;
    int month;
    int day;
};
struct date Func(struct date p)  //函数的返回值为结构体类型
{
    p.year = 2000;
    p.month = 5;
    p.day = 20;
    return p;
}
int main()
{
    struct date d;
    d.year = 1999;
    d.month = 4;
    d.day = 19;
    printf("Before Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    d = Func(d);  //结构体变量作为函数实参，传地址调用
    printf("After Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    return 0;
}