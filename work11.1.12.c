#include<stdio.h>
void InputNumbers(int *p,int len);
void SwapMaxMin(int *p,int len) ;
void Display(int *p, int len);
int main()
{
    int len;
    int P[1024];
    int* p=P;
    printf("请输入该数组的元素个数:\n");
    scanf("%d",&len);
    InputNumbers(p,len);
    SwapMaxMin(p,len);
    Display(p, len);
}

void InputNumbers(int *p,int len)
{
    printf("请输入%d个整数:\n",len);
    for(int i=0;i<len;i++)
    {
        scanf("%d",&p[i]);
    }
}
void SwapMaxMin(int *p,int len)
{
    int min=p[0];
    int max=p[0];
    int a=0;
    int b=0;
    for(int i=1;i<len;i++)
    {
        if(p[i]<min)
        {
            min=p[i];
            a=i;
        }
        if(p[i]>max)
        {
            max=p[i];
            b=i;
        }
    }
    p[a]=p[0];
    p[0]=min;
    p[b]=p[len-1];
    p[len-1]=max;
}
void Display(int *p, int len)
{
    printf("将该数组中最小的数与第一个数对换,把最大的数与最后一个数对换,所得的数组为:\n");
    for(int i=0;i<len;i++)
    {
        printf("%d ",p[i]);
    }
    printf("\n");
}