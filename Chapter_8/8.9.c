#include <stdio.h>
#define N 40
int ReadScore(int score[],long num[]);
int BinSearch(long num[],long x,int n);
int main()
{
    int score[N],n,pos;
    long num[N],x;
    n = ReadScore(score,num);
    printf("Total students are %d\n",n);
    printf("Input the searching ID:");
    scanf("%ld",&x);
    pos = BinSearch(num,x,n);
    if(pos == -1)
        printf("score = %d\n",score[pos]);
    else
        printf("Not fond!\n");
    return 0;
}

int ReadScore(int score[],long num[])
{
    int i = -1;
    do
    {
        i++;
        printf("Input student's ID and score:");
        scanf("%ld %d",&num[i],&score[i]);
    } while (num[i] > 0 && score[i] >= 0);
    return i;
}

int BinSearch(long num[],long x,int n)
{
    int low = 0;
    int high = n-1;
    int mid;
    while(low <= high)
    {
        mid = (high + low) / 2;
        if(x > num[mid])
            low = mid + 1;
        else if(x < num[mid])
            high = mid -1;
        else
            return mid;
    }


    return -1;
}