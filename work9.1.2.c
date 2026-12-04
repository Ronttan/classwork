#include<stdio.h>
int GreatestCommonDenominator(int intPositiveNumberA,int intPositiveNumberB);
int main()
{
    int intPositiveNumberA,intPositiveNumberB,n;
    printf("请输入两个正整数,按照从大到小的顺序输入\n");
    scanf("%d %d",&intPositiveNumberA,&intPositiveNumberB);
    n=GreatestCommonDenominator(intPositiveNumberA,intPositiveNumberB);
    printf("这两个数字的最大公约数为%d\n",n);
}

int GreatestCommonDenominator(int intPositiveNumberA,int intPositiveNumberB)
{
    int n=0;
    while(intPositiveNumberB!=0)
    {
        n=intPositiveNumberA%intPositiveNumberB;
        intPositiveNumberA=intPositiveNumberB;
        intPositiveNumberB=n;
    }
    return intPositiveNumberA;
}