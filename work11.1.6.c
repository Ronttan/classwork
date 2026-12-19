#include<stdio.h>
int Delete(int *data,int len);
int main()
{
    int Data[100];
    int *data=Data,len;
    printf("请输入元素的个数:\n");
    scanf("%d",&len);
    printf("请输入%d个数字:\n",len);
    for(int i=0;i<len;i++)
    {
        scanf("%d",&data[i]);
    }
    int newlen=Delete(data,len);
    for(int i=0;i<newlen;i++)
    {
        printf("%d ",data[i]);
    }
    printf("\n");
}

int Delete(int *data,int len)
{
    int n,p;
    p=-1;
    printf("请输入想删除的元素:\n");
    scanf("%d",&n);
    for(int i=0;i<len;i++)
    {
        if(data[i]==n)
        {
            p=i;
            break;
        }
    }
    if(p==-1)
    {
        printf("输入的元素在数组中不存在!!!\n");
        return len;
    }
    for(int i=p;i<len-1;i++)
    {
        data[i]=data[i+1];
    }
    return len-1;
}