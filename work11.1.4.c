#include<stdio.h>
void MaxAndMin(int *data,int *max,int *min,int len);
int main()
{
    int len;
    int Data[100];
    int *data=Data[100];
    int Max[1];
    int *max=Max[1];
    int Min[1];
    int *min=min[1];
    printf("请选择要输入数字的个数:\n");
    scanf("%d",&len);
    printf("请输入%d个数:\n",len);
    for(int i=0;i<len;i++)
    {
        scanf("%d",data);
    }
    MaxAndMin(data,max,min,len);
    printf("这组数字中,最大值为%d,最小值为%d\n",max,min);
}

void MaxAndMin(int *data,int *max,int *min,int len)
{
    max=data[0];
    min=data[0];
    for(int i=1;i<len;i++)
    {
        if(data[i]>=max)
        {
            max=data[i];
        }
    }
    for(int i=1;i<len;i++)
    {
        if(data[i]>=min)
        {
            min=data[i];
        }
    }
}