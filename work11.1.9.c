#include<stdio.h>
#include<string.h>
int SearchKey(char *string);
int main()
{
    char str[1024];
    char* string=str;
    printf("请输入一个字符串:\n");
    fgets(str,1024,stdin);
    int p=SearchKey(string);
    if(p!=-1)
    {
        printf("该字符在数组中的下表为%d",p);
    }
    else
    {
        printf("未查询到该字符!!!\n");
    }
}

int SearchKey(char *string)
{
    char c;
    int p=-1;
    printf("请输入你想查询的字符:\n");
    scanf(" %c",&c);
    int len=strlen(string);
    for(int i=0;i<len;i++)
    {
        if(string[i]==c)
        {
            p=i;
        }
    }
    return p;
}