#include<stdio.h>
#include<string.h>
void strStatistics (char strings[],int pNum[]);
int main()
{
    char strings[100];
    int pNum[4];
    int i;
    printf("请输入一个字符串:\n");
    fgets(strings,100,stdin);
    strStatistics (strings,pNum);
    printf("统计该字符串中字母、数字、空格和其它字符的个数有:\n");
    for(i=0;i<4;i++)
    {
        printf("%d ",pNum[i]);
    }
    printf("\n");
}

void strStatistics (char strings[],int pNum[])
{
    int a,b,c,d,i,j,len;
    a=0;
    b=0;
    c=0;
    d=0;
    i=0;
    len=strlen(strings);
    if(len!=0 && strings[len-1]=='\n')
    {
        strings[len-1]='\0';
        len--;
    }
    for(;i<len;i++)
    {
        if(strings[i]>='a' || strings[i]<='z' || strings[i]>='A' || strings[i]<='Z')
        {
            a++;
        }
        else if(strings[i]>='0' || strings[i]<='9')
        {
            b++;
        }
        else if(strings[i]==' ')
        {
            c++;
        }
        else
        {
            d++;
        }
    }
    pNum[0]=a;
    pNum[1]=b;
    pNum[2]=c;
    pNum[3]=d;
}