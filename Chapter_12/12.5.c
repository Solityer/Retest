//修改例12.4,改用结构体指针变量作函数参数,观察和分析程序的运行结果
#include <stdio.h>
struct date
{
    int year;
    int month;
    int day;
};
void Func(struct date *pt)
{
    pt->year = 2000;
    pt->month = 5;
    pt->day = 20;
}
int main()
{
    struct date d;
    d.year = 1999;
    d.month = 4;
    d.day = 19;
    printf("Before Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    Func(&d);  //结构体变量作为函数实参，传地址调用
    printf("After Func() call: %d/%02d/%02d\n",d.year,d.month,d.day);
    return 0;
}