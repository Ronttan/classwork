#include<stdio.h>
#include<string.h>
int StringLenth(char * string);
int main()
{
    int len;
    char str[100];
    char * string=str;
    printf("请输入字符串:\n");
    fgets(str,100,stdin);
    len=StringLenth(string);
    printf("这个字符串的长度为:\n%d\n",len-1);
}    

int StringLenth(char * string)
{
    int len;
    len=strlen(string);
    return len;
}