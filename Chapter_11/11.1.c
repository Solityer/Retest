//演示数组元素的引用方法 
#include <stdio.h>
int main()
{
    // //下标法引用
    // int a[5],i;
    // printf("Input five numbers:");
    // for(i = 0; i < 5; ++i)
    // {
    //     scanf("%d",&a[i]);  // a+i = &a[i]
    // }
    // for(i = 0; i < 5; ++i)
    // {
    //     printf("%4d",a[i]);  // *(a+i) = a[i]
    // }
    // printf("\n");

    int a[5],*p = NULL,i;
    printf("Input five numbers:");
    p = a;
    for(i = 0; i < 5; ++i)
    {
        scanf("%d",&p[i]);
    }
    p = a;
    for(i = 0; i < 5; ++i)
    {
        printf("%4d",p[i]);
    }
    return 0;
}
