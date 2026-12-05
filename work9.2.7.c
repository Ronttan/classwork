#include<stdio.h>
double Power(double a,int b);
int main()
{
    double x;
    int m;
    long r;
    printf("输入一个实数x和正整数m:\n");
    scanf("%lf %d",&x,&m);
    r=Power(x,m);
    printf("这个实数x的m次幂为%ld\n",r);
}

double Power(double x,int m)
{
    int i;
    long r,n=1;
    if(m>0)
    {
        if(x!=0)
        {
            for(i=1;i<=m;i++)
            {
                n*=x*1.0;
            }
            r=n;
        }
        else if(x==0)
        {
            r=0;
        }
    }
    else if(m==0)
    {
        r=1;
    }
    else
    {
        if(x!=0)
        {
            for(i=1;i<=m;i++)
            {
                n*=x*1.0;
            }
            r=1.0/n;

        }
        else if(x==0)
        {
            r=0;
        }
    }
    return r;
}