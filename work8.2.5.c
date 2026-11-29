#include<stdio.h>
int main()
{
    int a[5][3],sum[5]={0};
    float aver[5];
    int i,j,n;
    printf("请输入5个学生的3门功课的成绩:\n");
    for(i=0;i<5;i++)
    {
        for(j=0;j<3;j++)
        {
           scanf("%d",&a[i][j]); 
        }
    }
    for(i=0;i<5;i++)
    {
        for(j=0;j<3;j++)
        {
            sum[i]+=a[i][j];
        }
    }
    for(i=0;i<5;i++)
    {
        aver[i]=sum[i]/3.0;
    }
    n=0;
    for(i=0;i<5;i++)
    {
        if(aver[i]<60)
        n++;
    }
    printf("每个学生的总分及平均分为:\n");
    for(i=0;i<5;i++)
    {
        printf("%-5d %.2f\n",sum[i],aver[i]);
    }
    printf("\n");
    printf("平均成绩低于60分的学生人数为:\n%d\n",n);
}    