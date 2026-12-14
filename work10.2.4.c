#include<stdio.h>
void strVowel(char strOld[],char Vowel[]);
int main()
{
    char strOld[100],Vowel[100];
    printf("请输入一个字符串:\n");
    fgets(strOld,100,stdin);
    strVowel(strOld,Vowel);
    printf("该字符串中的元音字母有:\n%s\n",Vowel);
}

void strVowel(char strOld[],char Vowel[])
{
    int i=0;
    int j=0;
    while(strOld[i]!='\0')
    {
        if(strOld[i]=='a' || strOld[i]=='e' || strOld[i]=='i' || strOld[i]=='o' || strOld[i]=='u' || strOld[i]=='A' || strOld[i]=='E' || strOld[i]=='I' || strOld[i]=='O' || strOld[i]=='U')
        {
            Vowel[j]=strOld[i];
            j++;
        }
        i++;
    }
    Vowel[j]='\0';
}