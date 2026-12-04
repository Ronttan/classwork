#include<stdio.h>
double TemperatureTrans(double dblTemperature,char cType);
int main()
{
    double dblTemperature,n;
    char cType;
    printf("请输入温度和类型(例如32.1C和46.2F):\n");
    scanf("%lf%c",&dblTemperature,&cType);
    n=TemperatureTrans(dblTemperature,cType);
    if(cType=='C' || cType=='c')
    {
        printf("该温度转换为华氏度为%.3lfF\n",n);
    }
    else if(cType=='F' || cType=='f')
    {
        printf("该温度转换为摄氏度为%.3lfC\n",n);
    }
    else
    {
        printf("您输入的类型无效!!\n");
    }
}

double TemperatureTrans(double dblTemperature,char cType)
{
    double n;
    if(cType=='C' || cType=='c')
    {
        n=dblTemperature*9/5+32;
    }
    else if(cType=='F' || cType=='f')
    {
        n=(dblTemperature-32)*5/9;
    }
    return n;
}