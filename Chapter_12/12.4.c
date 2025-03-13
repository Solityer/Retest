//结构体变量作函数参数实现传值调用
#include <stdio.h>
struct date
{
    int year;
    int month;
    int day;
};

void Func(struct date p);
int main()
{
    struct date d;
    d.year = 1999;
    d.month = 4;
    d.day = 19;
    printf("Before Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    Func(d);  //结构体变量作为函数实参，传值调用（结构体变量成员值不能在被调函数中修改）
    printf("After Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    return 0;
}
void Func(struct date p)
{
    p.year = 2000;
    p.month = 5;
    p.day = 20;
}