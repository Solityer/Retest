//从键盘输入一个带有空格的人名,然后在显示人名的前面显示"Hello,I said to"
#include <stdio.h>
#define N 12
int main() 
{
    char name[N];
    char str[] = "\"Hello\",I said to";  //  \"是一个转义字符,表示双引号
    printf("Enter your name:");
    fgets(name, sizeof(name),stdin);
    printf("%s %s\n",str,name);
    return 0;
}
