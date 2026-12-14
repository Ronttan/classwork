#include<stdio.h>
#include<string.h>
int hanshu(char a,char *str);
int main()
{
    char a;
    char STR[100];
    char *str=STR;
    int result;
    printf("请分别输入一个字符和一个字符串(请用回车隔开):\n");
    scanf("%c",&a);
    getchar();
    fgets(str,100,stdin);
    result=hanshu(a,str);
    printf("%d\n",result);
}

int hanshu(char a,char *str)
{
    int i,len;
    len=strlen(str);
    for(i=0;i<len;i++)
    {
        if(a==str[i])
        {
            return 1;
        }
    }
    return 0;
}