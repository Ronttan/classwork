#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    int i,j,len,empty;
    printf("请输入一串字符a:\n");
    fgets(a,100,stdin);
    len=strlen(a);
    if(len>0 && a[len-1]=='\n')
    {
        a[len-1]='\0';
    }
    for(i=0;i<len-1;i++)
    {
        for(j=0;j<len-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                empty=a[j+1];
                a[j+1]=a[j];
                a[j]=empty;
            }
        }
    }
    printf("字符串a中的字符由小到大排序后有:\n");
    for(i=0;i<len;i++)
    {
        printf("%c",a[i]);
    }
    printf("\n");
}