#include<stdio.h>
int main()
{
    char a[100];
    char max;
    int i=1;
    printf("请输入一串字符串:\n");
    scanf("%s",a);
    while(a[i]!='\0')
    {
        max=a[0];
        if(max<=a[i])
        {
            max=a[i];
        }
        i++;
    }
    printf("其最大字符为:%c",max);
}