#include<stdio.h>
#include<string.h>
void ReverseData(int *data,int len);
int main()
{
    int len;
    int num[1024];
    int* data=num;
    printf("请输入该字符串的元素数量:\n");
    scanf("%d",&len);
    printf("请输入该字符串:\n");
    for(int i=0;i<len;i++)
    {
        scanf("%d",&data[i]);
    }
    ReverseData(data,len);
    printf("倒序后的数组为:\n");
    for(int i=0;i<len;i++)
    {
        printf("%d ",data[i]);
    }
    printf("\n");
}

void ReverseData(int *data,int len)
{
    int New[1024];
    int* new=New;
    for(int i=0;i<len;i++)
    {
        new[len-1-i]=data[i];
    }
    for(int i=0;i<len;i++)
    {
        data[i]=new[i];
    }
}