#include<stdio.h>
void Change(double *pFirstNumber, double *pSecondNumber);
int main()
{
    double *pFirstNumber,*pSecondNumber;
    printf("请输入两个数:\n");
    scanf("%lf %lf",pFirstNumber,pSecondNumber);
    Change(pFirstNumber, pSecondNumber);
    printf("二者交换位置后为:\n%lf %lf\n",*pFirstNumber,*pSecondNumber);
}

void Change(double *pFirstNumber, double *pSecondNumber)
{
    double i;
    i=*pFirstNumber;
    *pFirstNumber=*pSecondNumber;
    *pSecondNumber=i;
}