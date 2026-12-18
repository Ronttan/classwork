#include<stdio.h>
#include<string.h>
int CountNumofLetter(char *string);
int main()
{
    char String[100];
    int n;
    char *string=String;
    printf("请输入一个字符串:\n");
    fgets(String,100,stdin);
    n=CountNumofLetter(string);
    printf("该字符串中有%d个字母\n",n);
}

int CountNumofLetter(char *string)
{
    int len;
    int n=0;
    len=strlen(string);
    for(int i=0;i<len;i++)
    {
        if((string[i]>='a' && string[i]<='z') || (string[i]>='A' && string[i]<='Z'))
        {
            n++;
        }
    }
    return n;
}