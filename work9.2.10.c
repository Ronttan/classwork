#include<stdio.h>
void date(int intDateNumber,int *pMonth,int *pDay,int *pYear);
int main()
{
    int intDateNumber,*pMonth,*pDay,*pYear;
    int year,month,day;
    *pYear=&year;
    *pMonth=&month;
    *pDay=&day;
    printf("请输入一个yyyymmdd形式的与日期有关的整数(如20070412):\n");
    scanf("%d",&intDateNumber);
    void date(intDateNumber,pMonth,pDay,pYear);
    printf("%d年%d月%d日",pYear,pMonth,pDay);
}

void date(int intDateNumber,int *pMonth,int *pDay,int *pYear)
{
    *pYear=intDateNumber/10000;
    *pMonth=intDateNumber%10000/100;
    *pDay=intDateNumber%100;
}