#include<stdio.h>
void print_a(int a[],int n);
int main()
{
    int a[10],b[10],c[10],i,j,empty1,empty2,empty3;
    printf("请输入10个数字:\n");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
        b[i]=a[i];
        c[i]=a[i];
    }
    printf("用改进的冒泡排序完成将它们从小到大排序输出有:\n");
    for(i=0;i<9;i++)
    {
        int flag=0;
        for(j=0;j<9-i;j++)
        {
            if(a[j]>a[j+1])
            {
                empty1=a[j];
                a[j]=a[j+1];
                a[j+1]=empty1;
                flag=1;
            }
        }
        if(flag==0)
        {
            break;
        }
    }
    print_a(a,10);
    printf("用选择排序完成将它们从大到小排序输出有:\n");
    for(i=0;i<9;i++)
    {
        for(j=i+1;j<10;j++)
        {
            if(b[j]<b[j+1])
            {
               empty2=b[i];
               b[i]=b[j];
               b[j]=empty2;
            }
        }
    }
    print_a(b,10);
    printf("用改进的选择排序完成将它们从大到小排序输出有:\n");
    int k;
    for(i=0;i<9;i++)
    {
        k=i;
        for(j=i+1;j<10;j++)
        {
            if(c[j]<c[k])
            {
               k=j;
            }
        }
        if(k!=i)
        {
            empty3=c[i];
            c[i]=c[k];
            c[k]=empty3;
        }
    }
    print_a(c,10);
}
void print_a(int a[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\n");
}