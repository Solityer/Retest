//输入一行字符,统计其中的英文字符、数字字符、空格和其他字符的个数
#include <stdio.h>
#define N 80
#include <ctype.h>
int main()
{
    char str[N];
    int letter = 0, digit = 0, space = 0, other = 0;
    printf("Input a string:");
    gets(str);
    for (int i = 0; str[i] != '\0'; ++i)
    {
        if(isalpha(str[i]))  //英文字符
            letter++;
        else if(isdigit(str[i]))
            digit++;
        else if(isspace(str[i]))
            space++;
        else
            other++;
//        if( (str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z') )
//            letter++;
//        else if(str[i] >= '0' && str[i] <= '9')
//            digit++;
//        else if(str[i] == ' ')
//            space++;
//        else
//            other++;
    }
    printf("English character : %d\n",letter);
    printf("digit character : %d\n",digit);
    printf("space character : %d\n",space);
    printf("other character : %d\n",other);
    return 0;
}