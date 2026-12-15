#include <stdio.h>
#include <string.h>
void strPositon(char strings[], int *begin, int *end);
int main()
{
    char strings[200];
    int begin, end;
    int i;
    printf("请输入一个英文句子:\n");
    fgets(strings, 200, stdin);
    strPositon(strings, &begin, &end);
    printf("最长的单词是: ");
    for (i = begin; i <= end; i++)
    {
        printf("%c", strings[i]);
    }
    printf("\n");
    return 0;
}

void strPositon(char strings[], int *begin, int *end)
{
    int i, len;
    int start = 0;         
    int max_len = 0;       
    int max_start = 0;      
    int max_end = 0;       
    len = strlen(strings);
    if (len > 0 && strings[len - 1] == '\n')
    {
        strings[len - 1] = ' ';
    }
    for (i = 0; strings[i] != '\0'; i++)
    {
        if (strings[i] == ' ')
        {
            int word_len = i - start; 
            if (word_len > max_len) 
            {
                max_len = word_len;
                max_start = start;  
                max_end = i - 1; 
            }

            start = i + 1;
        }
    *begin = max_start;
    *end = max_end;
    }
}