#include<stdio.h>
#include<string.h>
void chanStr(char *str);
int main()
{
    char STR[1024];
    char *str=STR;
    int len;
    printf("请输入n(n<=1024)个字符:\n");
    fgets(STR,1024,stdin);
    len=strlen(STR);
    if(len>0 && STR[len-1]=='\n')
    {
        STR[len-1]='\0';
    }
    chanStr(str);
    printf("该字符数组中的小写字母转换成大写字母有:\n%s\n",str);
}

void chanStr(char *str)
{
    int i,len;
    len=strlen(str);
    for(i=0;i<len;i++)
    {
        if('a'<=str[i] && 'z'>=str[i])
        {
            str[i]=str[i]+('A'-'a');
        }
    }
}