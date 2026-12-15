#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int num[26]={0};
    int i,max=0;
    printf("请输入一个字符串:\n");
    fgets(str,100,stdin);
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z')
        {
            num[str[i]-'a']++;
        }
    }
    for(i=0;i<26;i++)
    {
        if(num[i]>max)
        {
            max=num[i];
        }
    }
    for(int c=max;c>=1;c--)
    {
        for(i=0;i<26;i++)
        {
            if(num[i]==c)
            {
                printf("%c     %d\n",'a'+i,c);
            }
        }
    }
}