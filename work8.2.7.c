#include <stdio.h>-
#define N 5
int a[N][N];
void main()
{
     int row,col,max,min;
     int i,j;
     printf("请输入%d*%d的矩阵:\n",N,N);
     for(i=0;i<N;i++)
     {
        for(j=0;j<N;j++)
        {
            scanf("%d",&a[i][j]);
        }
     }
     for(row=0;row<N;row++)
     {
        for(max=a[row][0],col=1;col<N;col++)
        {
            if(a[row][col]>max)
            {
                max=a[row][col];
            }
        }
        if(row==0)
        {
            min=max;
        }
        else if(max<min)
        {
            min=max;
        }
    }
    printf("The min of max numbers is %d\n",min);
}