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
    getchar();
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