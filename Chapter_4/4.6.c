//从键盘先后输入int型、char型和float型数据,要求每输入一个数据就显示出这个数据的类型和数据值
#include <stdio.h>
int main()
{
    int a;
    char b;
    float c;
    printf("Please input an int:");
    scanf("%d",&a);
    printf("integer: %d\n",a);
    printf("Please input an char:");
    scanf(" %c",&b);  //在%c前面加一个空格，将存于缓冲区中的回车符读入
    printf("char: %c\n",b);
    printf("Please input a float number:");
    scanf("%f",&c);
    printf("float: %f\n",c);
    return 0;
}