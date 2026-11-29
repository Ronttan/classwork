#include<stdio.h>
void MatrixSearch(double matrix[10][10],double *pMax,double *pMin,int n)
{
    int i,j;
    *pMax=matrix[0][0];
    *pMin=matrix[0][0];
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(matrix[i][j]>*pMax)
            {
                *pMax=matrix[i][j];
            }
            if(matrix[i][j]<*pMin)
            {
                *pMin=matrix[i][j];
            }
        }
    }
}
int main()
{
    double a[10][10],max,min;
    int n,i,j;
    printf("请输入矩阵的阶数n:\n");
    scanf("%d",&n);
    printf("请输入%d阶矩阵的数据:\n",n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%lf",&a[i][j]);
        }
    }
    MatrixSearch(a,&max,&min,n);
    printf("最大值为:%g\n最小值为:%g\n",max,min);
    return 0;
}