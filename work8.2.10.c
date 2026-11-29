#include<stdio.h>
int IsPrime(int* data, int* primes,int len);
int main()
{
    int data[1024],i,primes,len;
    for(i=0;i<1024;i++)
    {
        data[i]=i+1;
    }
    int IsPrime(data,primes,len);
    printf("在一个数组data中存放n(n<=1024)个整数，该数组中素数有\n");
    for(i=0;i<1024;i++)
    {
        printf("%d ",primes);
    }
    printf("\n统计出素数的个数为%d\n",len);
}
int IsPrime(int* data, int* primes,int len)
{
    len=0;
    for(int i=1;i<1024;i++)
    {
        if(*data%(i+1)!=0)
        {
            break;
        }
        else
        {
            len++;
            primes[len-1]=&data[i];
        }
    }
}