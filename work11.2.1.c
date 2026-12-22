#include<stdio.h>
#include<string.h>
void my_strcpy(char *to,char *from);
int main()
{
    char From[1024],To[1024];
    char *from=From,*to=To;
    printf("请输入两个字符串to和from:\n");
    fgets(to,1024,stdin);
    fgets(from,1024,stdin);
    to[strcspn(to,"\n")]='\0';
    from[strcspn(from,"\n")]='\0';
    my_strcpy(to,from);
    printf("将字符串from复制到字符串to后有:\n%s\n",to);
}

void my_strcpy(char *to,char *from)
{
    while(*from!='\0')
    {
        *to=*from;
        from++;
        to++;
    }
    *to='\0';
}