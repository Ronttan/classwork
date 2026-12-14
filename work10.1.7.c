#include<stdio.h>
#include<string.h>
int hanshu(char a,char *str);
int main()
{
    char a;
    char *str;
    int result;
    printf("请分别输入一个字符和一个字符串(请用回车隔开):\n");
    scanf("%c",&a);
    fgets(str,100,stdin);
    result=hanshu(a,*str);
    printf("%d\n",result);
}

int hanshu(char a,char *str)
{
    int i,len,result;
    len=strlen(*str);
    for(i=0;i<len;i++)
    {
        if('a'==str[i])
        {
            result=1;
        }
        else
        {
            result=0;
        }
    }
    return result;
}