#include <stdio.h>
#include <stdlib.h>
char *GetStr();
int main()
{
    char *ptr = NULL;
    ptr = GetStr();
    puts(ptr);
    free(ptr);
    return 0;
}
char *GetStr()
{
    char *s = NULL;
    s = (char *) malloc(80);
    scanf("%s",s);
    return s;
}