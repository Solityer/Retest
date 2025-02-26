#include <stdio.h>
#define N 80
#include <ctype.h>
int main()
{
    char name[N];
    int i;
    printf("Input a name:");
    gets(name);
    name[0] = toupper(name[0]);
    i = 1;
    while (!isspace((name[i])))
    {
        ++i;
    }
    while(!isalpha(name[i]))
        ++i;
    name[i] = toupper(name[i]);
    printf("Formatted Name: %s\n",name);
    return 0;
}