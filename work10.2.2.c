#include<stdio.h>
#include<string.h>
void stringContact(char *str1, char *str);
int main()
{
    char STR[1024];
    char STR1[1024];
    char *str1=STR1;
    char *str=STR;
    int i,j;
    printf("请分别输入两个字符串:\n");
    fgets(STR,1024,stdin);
    fgets(STR1,1024,stdin);
    j=strlen(str);
    i=strlen(str1);
    if(j>0 && str[j-1]=='\n')
    {
        str[j-1]='\0';
    }
    if(i>0 && str1[i-1]=='\n')
    {
        str1[i-1]='\0';
    }
    stringContact(str1, str);
    printf("这两个字符串连接后有:\n%s\n",str1);
}

void stringContact(char *str1, char *str)
{
    int i,j,n,m;
    char *str2;
    j=strlen(str);
    i=strlen(str1);
    for(n=i;n<i+j;n++)
    {
        for(m=0;m<j;m++)
        {
            str1[n]=str[m];
        }
    }
}