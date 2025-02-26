#include <stdio.h>
#include <stdlib.h>
int main()
{
    FILE *fp;
    char ch;
    //以二进制的方式打开文件
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\demo.bin","wb");
    if(fp == NULL)
    {
        printf("Failure to open demo.bin!\n");
        exit(0);
    }
    for (int i = 0; i < 128; ++i)
    {
        fputc(i,fp);  //将ASCII码值在0~127之间的所有字符写入文件
    }
    fclose(fp);
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\demo.bin","rb");
    if(fp == NULL)
    {
        printf("Failure to open demo.bin!\n");
        exit(0);
    }
    while ( (ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}
