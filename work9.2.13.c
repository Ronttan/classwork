#include<stdio.h>
int Fibonacci(int n);
int main()
{
    int n,r;
    printf("请输入一个数字:\n");
    scanf("%d",&n);
    r=Fibonacci(n);
    printf("裴波拉契数列的第%d项为%d\n",n,r);
}

int Fibonacci(int n)
{
    int a,b,c,i;
    for(i=2;i<=n;i++)
    {
        c=a+b;
        a=b;
        b=c;
    }
    return c;
}