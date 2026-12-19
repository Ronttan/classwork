#include <stdio.h>
#include <string.h>
void Delete(char *string);
int main()
{
    char str[1024];
    char *string = str;
    printf("请输入一个字符串:\n");
    fgets(str, 1024, stdin);
    str[strcspn(str, "\n")] = '\0';
    Delete(string);
}
void Delete(char *string)
{
    char c;
    int p = -1;
    int len = strlen(string);
    printf("请输入你想删除的字符:\n");
    scanf(" %c", &c);
    for (int i = 0; i < len; i++)
    {
        if (string[i] == c)
        {
            p = i;
            break;
        }
    }
    if (p == -1)
    {
        printf("字符 %c 在字符串中不存在\n", c);
        return;
    }
    for (int i = p; i < len - 1; i++)
    {
        string[i] = string[i + 1];
    }
    string[len - 1] = '\0';
    printf("删除该元素后所得的字符串为:\n%s\n", string);
}