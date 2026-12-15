#include<stdio.h>
#include<string.h>
void Input(char Name[10][20], int WorkNo[10]);
void Sort(char Name[10][20],int WorkNo[10]);
int Search(char Name[10][20], int WorkNo[10],char *pName);
int main()
{
    char Name[10][20];
    int WorkNo[10];
    char pName[20];
    int result;
    Input(Name, WorkNo);
    Sort(Name, WorkNo);
    result = Search(Name, WorkNo, pName);
    if (result != -1)
    {
        printf("查找成功！职工号对应的姓名为: %s\n", pName);
    }
    else
    {
        printf("查无此人！\n");
    }
}

void Input(char Name[10][20],int WorkNo[10])
{
    for(int i=0;i<10;i++)
    {
        scanf("%s %d", Name[i], &WorkNo[i]);
    }
}

void Sort(char Name[10][20],int WorkNo[10])
{
    int i,j;
    int empty1;
    char empty2[20];
     for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 9 - i; j++)
        {
            if (WorkNo[j] < WorkNo[j + 1])
            {
                empty1 = WorkNo[j];
                WorkNo[j] = WorkNo[j + 1];
                WorkNo[j + 1] = empty1;
                strcpy(empty2, Name[j]);
                strcpy(Name[j], Name[j + 1]);
                strcpy(Name[j + 1], empty2);
            }
        }
    }
}

int Search(char Name[10][20], int WorkNo[10],char *pName)
{
    int target; 
    int low = 0, high = 9, mid;
    printf("请输入要查找的职工号:\n");
    scanf("%d", &target);
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (WorkNo[mid] == target)
        {
            strcpy(pName, Name[mid]);
            return mid;}
        else if (target > WorkNo[mid])
            {
                high = mid - 1;
            }
        else
            {
                low = mid + 1;
            }
    }
    return -1;
}    