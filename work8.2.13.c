#include<stdio.h>
int search(char *list,char c,int len)
{
    int low=0,high=len-1,k;
    while(low<=high)
    {
        k=(low+high)/2;
        if(list[k]==c)
        {
            return k;
        }
        else if(list[k]>c)
        {
            high=k-1;
        }
        else
        {
            low=k+1;
        }
    }
    return -1;
}
int main()
{
    char list[]={'a','c','e','g','i','k','m','o','q','s'};
    char c;
    int index,len;
    len=sizeof(list)/sizeof(list[0]);
    printf("请输入要查找的字符:\n");
    scanf(" %c",&c);
    index=search(list,c,len);
    if(index!=-1)
    {
        printf("找到字符%c，下标为:%d\n",c,index);
    }
    else
    {
        printf("未找到字符%c\n",c);
    }
    return 0;
}