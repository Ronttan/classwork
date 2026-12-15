#include<stdio.h>
int main()
{
    char str[3][80];
    int a=0;
    int b=0;
    int c=0;
    int d=0;
    int e=0;
    printf("请输入三行文字,每行有80个字符:\n");
    for(int i=0;i<3;i++)
    {
        fgets(str[i],80,stdin);
        for(int j=0;str[i][j]!='\0';j++)
        {
            if(str[i][j]=='\n')
            {
                continue;
            }
            else if(str[i][j]>='A' && str[i][j]<='Z')
            {
                a++;
            }
            else if(str[i][j]>='a' && str[i][j]<='z')
            {
                b++;
            }
            else if(str[i][j]>='0' && str[i][j]<='9')
            {
                c++;
            }
            else if(str[i][j]==' ')
            {
                d++;
            }
            else
            {
                e++;
            }
        }
    }
    printf("大写字母: %d\n", a);
    printf("小写字母: %d\n", b);
    printf("数字: %d\n", c);
    printf("空格: %d\n", d);
    printf("其它字符: %d\n", e);
}