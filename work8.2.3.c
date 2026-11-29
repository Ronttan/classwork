#include<stdio.h>
int main()
{
    int a[5],i,j,n;
    printf("请输入5个整数:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
        a[i]=i+1;
    }
    for(i=0;i<4;i++)
    {
        for(j=0;j<4-i;j++)
        {
            if(a[j]<a[j+1])
            {
                n=a[j];
                a[j]=a[j+1];
                a[j+1]=n;
            }
        }
    }
    printf("将这5个数字按逆序重新输出为:\n");
    for(i=0;i<5;i++)
    {
        printf("%4d",a[i]);
    }
}