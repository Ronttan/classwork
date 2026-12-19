#include<stdio.h>
int SearchKey(int *data,int len);
int main()
{
    int Data[1024];
    int *data=Data;
    int len;
    printf("请输入元素的个数:\n");
    scanf("%d",&len);
    printf("请输入%d个数字:\n",len);
    for(int i=0;i<len;i++)
    {
        scanf("%d",&data[i]);
    }
    int p=SearchKey(data,len);
    if(p!=-1)
    {
        printf("该元素在数组中的下标为%d\n",p);
    }
    else
    {
        printf("未查询到该元素!!!\n");
    }
}

int SearchKey(int *data,int len)
{
    int n;
    int p=-1;
    printf("请输入你想查询的元素:\n");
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
        return p;
    }
    return p;
}