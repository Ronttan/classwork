#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void strsort(char *s[], int n)
{
    int i, j, k;
    char *temp = NULL;
    for (i = 0; i < n - 1; i++)
    {
        k = i;
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(s[j], s[k]) < 0)
                k = j;
        }
        if (k != i)
        {
            temp = s[i];
            s[i] = s[k];
            s[k] = temp;
        }
    }
}

int main(void)
{
    char *s[10];
    int i;
    for (i = 0; i < 10; i++)
    {
        s[i] = (char *)malloc(100 * sizeof(char));
        if (s[i] == NULL)
            return 1;
    }
    for (i = 0; i < 10; i++)
    {
        fgets(s[i], 100, stdin);
        s[i][strcspn(s[i], "\n")] = '\0';
    }
    strsort(s, 10);
    for (i = 0; i < 10; i++)
    {
        printf("%s\n", s[i]);
        free(s[i]);
    }
    return 0;
}