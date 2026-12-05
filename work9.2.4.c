#include<stdio.h>
double HarmonicMean(double num1,double num2);
int main()
{
    double num1,num2,n;
    printf("请输入两个数字:\n");
    scanf("%lf %lf",&num1,&num2);
    n=HarmonicMean(num1,num2);
    printf("这两个参数的谐均值为%.3lf\n",n);
}

double HarmonicMean(double num1,double num2)
{
    double n1,n2,n,N;
    n1=1.0/num1;
    n2=1.0/num2;
    n=(n1+n2)/2.0;
    N=1.0/n;
    return N;
}