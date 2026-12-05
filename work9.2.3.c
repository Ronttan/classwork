#include<stdio.h>
double CylinderVolume (double r,double h);
int main()
{
    double r,h,v;
    printf("请输入一个圆柱体的高h和底面半径r:");
    scanf("%lf %lf",&h,&r);
    v=CylinderVolume (r,h);
    printf("该圆柱体的体积为%.4lf\n",v);
}

double CylinderVolume (double r,double h)
{
    double v;
    v=3.14*r*r*h;
    return v;
}