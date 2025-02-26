#include <stdio.h>
#include <stdlib.h>
#define N 80
int main()
{
    FILE *fp;
    char str[N];
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\demo.txt","a");
    if(fp == NULL)
    {
        printf("Failure to open demo.txt!\n");
        exit(0);
    }
    gets(str);
    fputs(str,fp);
    fclose(fp);
    fp = fopen("D:\\CLion 2024.3.2\\code\\Retest\\Chapter_13\\demo.txt","r");
    if(fp == NULL)
    {
        printf("Failure to open demo.txt!\n");
        exit(0);
    }
    fgets(str,N,fp);
    puts(str);
    fclose(fp);
    return 0;
}
