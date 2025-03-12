//使用指针数组重新编写10.4程序 
//编程实现按奥运会参赛国国名在字典中的顺序对其入场次序进行排序(假设参赛国不超多150个)
#include <stdio.h>
#include <string.h>
#define MAX_LEN 10  //字符串的最大长度
#define N 150  //字符串的个数
void SortString(char *ptr[],int n);
int main()
{
    int i,n;
    char name[N][MAX_LEN];
    char *pStr[N];
    printf("How many countries?");
    scanf("%d",&n);
    getchar();
    printf("Input their names:\n");
    for(i = 0; i < n; ++i)
    {
        pStr[i] = name[i];  //让pstr[i]指向二维数组name的第i行
        gets(pStr[i]);  //输入第i个字符串到pstr[i]指向的内存
    }
    SortString(pStr,n);
    printf("Sorted result:\n");
    for(i = 0; i < n; ++i)
    {
        puts(pStr[i]);
    }
    return 0;
}
void SortString(char *ptr[],int n)
{
    char *temp = NULL;
    for (int i = 0; i < n-1; ++i)
    {
        for (int j = i+1; j < n; ++j)
        {
            if(strcmp(ptr[j],ptr[i]) < 0)  //strcmp(a,b),若字符串a大于字符串b，则返回值大于0.
            {
                //strcpy()函数用于将一个字符串复制到另一个位置
                temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
        }
    }
}