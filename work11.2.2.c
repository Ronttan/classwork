#include<stdio.h>
void merge(int a[],int n,int b[],int m,int *c);
int main()
{
    int a[1024],n,b[1024],m;
    int C[1024];
    int *c=C;
    printf("请分别输入两个数组的元素个数:\n");
    scanf("%d %d",&n,&m);
    printf("请分别输入两个整数数组:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int j=0;j<m;j++)
    {
        scanf("%d",&b[j]);
    }
    merge(a,n,b,m,c);
    printf("将两个从小到大有序数组,a和b复制合并出一个有序整数序列c有:\n");
    for(int i=0;i<n+m;i++)
    {
        printf("%d ",c[i]);
    }
    printf("\n");
}

void merge(int a[],int n,int b[],int m,int *c)
{
    int i,j;
    for(i=j=0;i<n && j<m;)
    {
        *c++=a[i]<b[j]?a[i++]:b[j++];
        {
            while(i<n)
            {
                *c++=a[i++];
            }
            while(j<m)
            {
                *c++=b[j++];
            }
        }
    }
}