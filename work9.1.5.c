#include<stdio.h>
int isOdd_or_Even(int Number);
int main()
{
    int Number,n;
    printf("请输入一个正整数:\n");
    scanf("%d",&Number);
    n=isOdd_or_Even(Number);
    if(n==0)
    {
        printf("该正整数为偶数\n");
    }
    else if(n>0)
    {
        printf("该正整数为奇数\n");
    }    
    else
    {
        printf("您输入的并非正整数\n");
    }
}

int isOdd_or_Even(int Number)
{
    int n;
    n=Number%2;
    return n;
}