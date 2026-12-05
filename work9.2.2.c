#include<stdio.h>
double FindMax(double dblOne,double dblTwo, double dblThree);
int main()
{
    double dblOne,dblTwo,dblThree,max;
    printf("请输入三个数字:\n");
    scanf("%lf %lf %lf",&dblOne,&dblTwo,&dblThree);
    max=FindMax(dblOne,dblTwo,dblThree);
    printf("这三个数字中的最大值为%lf\n",max);
}

double FindMax(double dblOne,double dblTwo, double dblThree)
{
    double max=dblOne;
    if(max<dblTwo)
    {
        max=dblTwo;
        if(max<dblThree)
        {
            max=dblThree;
        }
    }
    return max;
}