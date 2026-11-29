#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void Sort(int intArray[],int intLength)
{
    int i,j,n;
    for(i=0;i<intLength-1;i++)
    {
        for(j=0;j<intLength-1-i;j++)
        {
            if(intArray[j]>intArray[j+1])
            {
                n=intArray[j];
                intArray[j]=intArray[j+1];
                intArray[j+1]=n;
            }
        }
    }
}
int main()
{
    int a[20],i;
    srand(time(NULL));
    for(i=0;i<20;i++)
    {
        a[i]=rand()%251+100;
    }
    printf("排序前的20个随机数:\n");
    for(i=0;i<20;i++)
    {
        printf("%-4d",a[i]);
    }
    printf("\n");
    Sort(a,20);
    printf("排序后的20个随机数:\n");
    for(i=0;i<20;i++)
    {
        printf("%-4d",a[i]);
    }
    printf("\n");
    return 0;
}