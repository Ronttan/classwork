#include <conio.h>
#include <stdio.h>
long fun (int k)
{
    int i,n=1;
	if(k>0)
    {
        for(i=1;i<=k;i++)
        {
            n*=i;
        }
    }
    else if (k==0)
    {
        n=1;
    }
    return n;
}
void main()
{
int k = 10;
printf("%d!=%ld\n",k,fun (k)) ;
}