#include<stdio.h>
#include<string.h>
void string(char *str);
int main()
{
    char STR[1024];
    char *str=STR;
    int i,len;
    printf("请输入一个字符串:\n");
    fgets(STR,1024,stdin);
    string(str);
    printf("\n");
}

void string(char *str)
{
    int i,len;
    int a;
    len=strlen(str);
    for(i=0;str[i]!='\0';i++)
    {
        if((str[i]>='a' && str[i]<='z') || (str[i]>='A' && str[i]<='Z'))
        {
            printf("%c",str[i]);
            a=1;
        }
        else
        {
            if(a==1)
            {
                printf(" ");
            }
            a=0;
        }
    }
}