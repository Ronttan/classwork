#include <conio.h>
#include <stdio.h>
long fun (int k)
{
    int n=1;
	if(k>0)
    {
        for(int i=1;i<=k;i++)
        {
            n*=i;
        }
    }
    else if (k==0)
    {
        n=0;
    }
}
void main()
{
int k = 10;
printf("%d!=%ld\n",k,fun (k)) ;
}