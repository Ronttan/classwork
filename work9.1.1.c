#include<stdio.h>
double CircleArea(double r);
int main()
{
    double r,s;
    printf("请输入一个圆的半径r:\n");
    scanf("%lf",&r);
    s=CircleArea(r);
    printf("设Π的值为3.14,则该圆的面积为%.3lf\n",s);
}

double CircleArea(double r)
{
    double s;
    s=3.14*r*r;
    return s;
}