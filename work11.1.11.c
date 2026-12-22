#include <stdio.h>
#include <string.h>
int StringToInt(char *string);
int main()
{
    char str[1024];
    printf("请输入一个整数字符串:\n");
    fgets(str, 1024, stdin);
    str[strcspn(str, "\n")] = '\0';
    int num = StringToInt(str);
    printf("转换后的整数为:%d\n", num);
    return 0;
}
int StringToInt(char *string)
{
    int i = 0;
    int sign = 1;
    int result = 0;
    if (string[0] == '-')
    {
        sign = -1;
        i = 1;
    }
    else if (string[0] == '+')
    {
        i = 1;
    }
    for (; string[i] >= '0' && string[i] <= '9'; i++)
    {
        result = result * 10 + (string[i] - '0');
    }
    return sign * result;
}