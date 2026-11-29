#include<stdio.h>
int main()
{
    int a[2][20],i,j,n;
    printf("请输入20个数字(按照数字在前,序号在后的顺序输入):\n");
    for(i=0;i<20;i++)
    {
        scanf("%d %d",&a[0][i],&a[1][i]);
    }    
    for(i=0;i<19;i++)
        {
            for(j=0;j<19-i;j++)
            {
                if(a[0][j]<=a[0][j+1])
                {
                    n=a[0][j+1];
                    a[0][j+1]=a[0][j];
                    a[0][j]=n;
                }
                if(a[1][j]<=a[1][j+1])
                {
                    n=a[1][j+1];
                    a[1][j+1]=a[1][j];
                    a[1][j]=n;
                }
            }
        }
    for(i=0;i<15;i++)
    {
        printf("%-4d%-4d\n",a[0][i],a[1][i]);
    }
    printf("\n");
}