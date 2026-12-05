#include<stdio.h>
long Factorial(long intPositiveNumber);
int main()
{
    long intPositiveNumber,n;
    printf("请输入一个正整数:\n");
    scanf("%ld",&intPositiveNumber);
    n=Factorial(intPositiveNumber);
    printf("该正整数的阶乘为\n%ld\n",n);
}

long Factorial(long intPositiveNumber)
{
    int i;
    long n=1;
    for(i=1;i<=intPositiveNumber;i++)
    {
        n*=i;
    }
    return n;
}