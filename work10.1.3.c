#include<stdio.h>
#include<string.h>
int main()
{
    char s2[100];
    char s1[100];
    int i=0;
    int str;
    printf("请输入字符串s2:\n");
    fgets(s2,100,stdin);
    str=strlen(s2);
    if(str>0 && s2[str-1]=='\n')
    {
        s2[str-1]=='\0';
    }
    while(s2[i]='\0')
    {
        s1[i]=s2[i];
        i++;
    }
    s1[i]='\n';
    printf("将字符数组s2中的全部字符复制到字符数组s1中,所得s1为:\n%s\n",s1);
}