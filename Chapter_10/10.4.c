//编程实现按奥运会参赛国国名在字典中的顺序对其入场次序进行排序(假设参赛国不超多150个)
#include <stdio.h>
#include <string.h>
#define MAX_LEN 10
#define N 150
void SortString(char str[][MAX_LEN],int n);
int main() {
    int i,n;
    char name[N][MAX_LEN];
    printf("How many countries?");
    scanf("%d",&n);
    getchar(); //读走输入缓冲区中的回车符
    printf("Input their names:\n");
    for(i = 0; i < n; ++i)
    {
        gets(name[i]);  //输入n个字符串
    }
    SortString(name,n);
    printf("Sorted result:\n");
    for(i = 0; i < n; ++i)
    {
        puts(name[i]);
    }
    return 0;
}
void SortString(char str[][MAX_LEN],int n)
{
    char temp[MAX_LEN];
    for (int i = 0; i < n-1; ++i)
    {
        for (int j = i+1; j < n; ++j)
        {
            if(strcmp(str[j],str[i]) < 0)  //strcmp(a,b),若字符串a大于字符串b，则返回值大于0.
            {
                //strcpy()函数用于将一个字符串复制到另一个位置
                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);
            }
        }
    }
}