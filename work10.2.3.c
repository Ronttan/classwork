#include<stdio.h>
#include<string.h>
void stringInvert(char *str);
int main()
{
    char str1[100];
    char *str=str1;
    printf("请输入一个字符串:\n");
    fgets(str,100,stdin);
    stringInvert(str);
    printf("字符串反序后有:\n%s\n",str);
}

void stringInvert(char *str)
{
    char*str1;
    int i,j,len;
    len=strlen(str);
    if(len!=0 && str[len-1]=='\n')
    {
        str[len-1]='\0';
    }
    j=len-1;
    for(i=0;i<len;i++)
    {
        str1[j]=str[i];
        j--;
        if(j==0)
        {
            break;
        }
    }
    *str=*str1;
}