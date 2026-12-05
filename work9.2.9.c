#include<stdio.h>
int CountDays(int year,int month,int day);
int main()
{
    int year,month,day,n;
    printf("请输入一个日期,年,月,日:\n");
    scanf("%d年%d月%d日",&year,&month,&day);
    n=CountDays(year,month,day);
    printf("该输入的日期是该年的第%d天\n",n);
}

int CountDays(int year,int month,int day)
{
    int i,n=0;
    int a[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
    if((year%4==0 && year%100!=0) || (year%400==0))
    {
       a[2]=29;
       for(i=0;i<month;i++)
       {
        n+=a[i];
       }
       n+=day;
    }
    else
    {
       for(i=0;i<month;i++)
       {
        n+=a[i];
       }
       n+=day;
    }
    return n;
}