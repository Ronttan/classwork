#include<stdio.h>
int main()
{
    char a[100];
    int upper=0;
    int lower=0;
    int i=0;
    printf("请输入任意字符串:\n");
    scanf("%s",a);
    while(a[i]!='\0')
    {
        if(a[i]>='A' && a[i]<='Z')
        {
            upper++;
        }
        else if(a[i]>='a' && a[i]<='z')
        {
            lower++;
        }
        i++;
    }
    printf("该字符串中的大写字母和小写字母的个数分别为:\n%d %d\n",upper,lower);
}