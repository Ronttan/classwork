#include<stdio.h>
int LowestCommonMultiple(int intPositiveNumberA,int intPositiveNumberB);
int main()
{
    int a,b,n;
    printf("请输入两个正整数:\n");
    scanf("%d %d",&a,&b);
    n=LowestCommonMultiple(a,b);
    printf("这两个正整数的最小公倍数为%d\n",n);
}

int LowestCommonMultiple(int intPositiveNumberA,int intPositiveNumberB)
{
    int n,a,b,N;
    a=intPositiveNumberA;
    b=intPositiveNumberB;
    while(n!=0)
    {
        n=intPositiveNumberA%intPositiveNumberB;
        intPositiveNumberA=intPositiveNumberB;
        intPositiveNumberB=n;
    }
    N=(a/intPositiveNumberA)*b;
    return N;
}