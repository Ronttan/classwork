#include <stdio.h>
#include <string.h>
char *string_in(char *s1, char *s2);
int main(void)
{
    char str1[256], str2[256];
    printf("请输入第一个字符串:\n");
    fgets(str1, 256, stdin);
    str1[strcspn(str1, "\n")] = '\0';
    printf("请输入第二个字符串:\n");
    fgets(str2, 256, stdin);
    str2[strcspn(str2, "\n")] = '\0';
    char *p = string_in(str1, str2);
    if (p != NULL)
        printf("找到，从地址 %p 开始，内容为: %s\n", (void *)p, p);
    else
        printf("未找到\n");
    return 0;
}

char *string_in(char *s1, char *s2)
{
    if (*s2 == '\0')
        return s1;
    for (; *s1 != '\0'; s1++)
    {
        char *p1 = s1;
        char *p2 = s2;
        while (*p2 != '\0' && *p1 == *p2)
        {
            p1++;
            p2++;
        }
        if (*p2 == '\0')
            return s1;
    }
    return NULL;
}