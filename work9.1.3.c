#include<stdio.h>
#include<math.h>
double Distance(int x1,int y1,int x2,int y2);
int main()
{
    int x1,y1,x2,y2;
    double d;
    printf("请输入两点坐标(x1,y1)和(x2,y2):\n");
    scanf("(%d,%d) (%d,%d)",&x1,&y1,&x2,&y2);
    d=Distance(x1,y1,x2,y2);
    printf("这两点之间的距离为:%.3lf\n",d);
}

double Distance(int x1,int y1,int x2,int y2)
{
    double d;
    int x,y;
    x=x1-x2;
    y=y1-y2;
    d=sqrt(x*x+y*y);
    return d;
}